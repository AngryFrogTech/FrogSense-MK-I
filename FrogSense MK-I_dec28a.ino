
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <Adafruit_Sensor.h>
#include <Adafruit_BME680.h>

// OLED settings
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
#define OLED_ADDRESS 0x3C

Adafruit_SSD1306 display(
  SCREEN_WIDTH,
  SCREEN_HEIGHT,
  &Wire,
  OLED_RESET
);

// BME680
Adafruit_BME680 bme;

void setup() {
  Serial.begin(115200);

  // Start I2C
  Wire.begin(21, 22);

  // Start OLED
  if (!display.begin(
    SSD1306_SWITCHCAPVCC,
    OLED_ADDRESS
  )) {
    Serial.println("OLED not found!");
    while (1);
  }

  display.clearDisplay();
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println("ANGRYFROG TECH");
  display.println("Starting sensor...");
  display.display();

  // Start BME680
  if (!bme.begin(0x77)) {
    Serial.println("BME680 not found!");
    display.clearDisplay();
    display.setCursor(0, 0);
    display.println("BME680 ERROR!");
    display.display();
    while (1);
  }

  // Sensor settings
  bme.setTemperatureOversampling(
    BME680_OS_8X
  );

  bme.setPressureOversampling(
    BME680_OS_4X
  );

  bme.setHumidityOversampling(
    BME680_OS_2X
  );

  bme.setIIRFilterSize(
    BME680_FILTER_SIZE_3
  );

  bme.setGasHeater(320, 150);

  delay(2000);
}

void loop() {

  if (!bme.performReading()) {
    Serial.println("Sensor reading failed!");
    delay(2000);
    return;
  }

  // Convert Celsius to Fahrenheit
  float temperatureF =
    (bme.temperature * 9.0 / 5.0) + 32.0;

  // Pressure in hPa
  float pressure =
    bme.pressure / 100.0;

  // Gas resistance in kilo-ohms
  float gas =
    bme.gas_resistance / 1000.0;

  // Serial Monitor
  Serial.println("--------------------");
  Serial.print("Temperature: ");
  Serial.print(temperatureF);
  Serial.println(" F");

  Serial.print("Pressure: ");
  Serial.print(pressure);
  Serial.println(" hPa");

  Serial.print("Gas: ");
  Serial.print(gas);
  Serial.println(" kOhms");

  // OLED display
  display.clearDisplay();

  // Header
  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println("ANGRYFROG TECH");
  display.drawLine(0, 10, 127, 10, SSD1306_WHITE);

  // Temperature
  display.setCursor(0, 18);
  display.print("TEMP: ");
  display.print(temperatureF, 1);
  display.println(" F");

  // Pressure
  display.setCursor(0, 30);
  display.print("PRESS: ");
  display.print(pressure, 1);
  display.println(" hPa");

  // Gas
  display.setCursor(0, 46);
  display.print("GAS: ");
  display.print(gas, 1);
  display.println(" kOhm");

  display.display();

  delay(2000);
}
