// Activity 003. Stationary bench measurements on a USB-powered logger.
// Send g in Serial Monitor when the sensor is resting in the chosen position.
#include <Adafruit_MPU6050.h>
#include <Wire.h>

Adafruit_MPU6050 imu;
bool sensorReady = false;

void setup() {
  Serial.begin(115200);
  Wire.begin();
  sensorReady = imu.begin(0x68) || imu.begin(0x69);
  if (sensorReady) {
    imu.setAccelerometerRange(MPU6050_RANGE_2_G);
  }
}

void loop() {
  if (Serial.read() != 'g') return;

  if (!sensorReady) {
    Serial.println("Sensor not found. Check the board pinout and reset to retry.");
    return;
  }

  Serial.println("sample_id,t_ms,ax_mps2,ay_mps2,az_mps2");
  unsigned long start = millis();
  for (int id = 0; id <= 20; ++id) {
    unsigned long due = id * 500UL;
    while (millis() - start < due) {
      delay(1);
    }
    sensors_event_t acceleration, gyro, temperature;
    unsigned long sampleTime = millis() - start;
    if (!imu.getEvent(&acceleration, &gyro, &temperature)) {
      Serial.println("Read failed; capture ended early.");
      return;
    }
    Serial.print(id);
    Serial.print(',');
    Serial.print(sampleTime);
    Serial.print(',');
    Serial.print(acceleration.acceleration.x, 3);
    Serial.print(',');
    Serial.print(acceleration.acceleration.y, 3);
    Serial.print(',');
    Serial.println(acceleration.acceleration.z, 3);
  }
}
