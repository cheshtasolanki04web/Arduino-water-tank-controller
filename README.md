# Arduino Water Tank Controller 💧

An Arduino-based automatic water tank level controller using an ultrasonic sensor, relay module and LED indicators.

## How It Works
The HC-SR04 ultrasonic sensor continuously measures the water level in the tank.

- 🔴 **Red LED ON**: Water level has dropped to 20% or below. The relay switches ON to start the pump/motor.
- 🟢 **Green LED ON**: Pump/motor is running and the tank is filling. It stays ON until the tank reaches 95%.
- ✅ **Green LED OFF**: Tank is full (95%). The relay switches OFF and the pump stops.
- 🔴 The red LED turns ON again only when the level falls back to 20%.

This hysteresis logic (20% ON, 95% OFF) prevents the pump from turning on and off repeatedly.

## Components Used
- Arduino UNO
- HC-SR04 Ultrasonic Sensor
- 5V Relay Module
- Red and Green LEDs
- Resistors
- Breadboard
- Jumper wires

## Demo Note
The original plan was to drive a water pump through the relay. Since the pump was defective, the relay's ON/OFF action is shown through its indicator LED instead. For the demo, an object (earbuds case) is moved in front of the ultrasonic sensor to simulate rising and falling water levels.

## Project Photos
![Working Setup](working1.jpeg)
![Wiring View](working2.jpeg)
![Close-up](working3.jpeg)

## Getting Started
1. Open the `.ino` file in Arduino IDE
2. Connect the components as per the circuit
3. Upload the code to your Arduino board
4. Move an object in front of the sensor to test the levels

## Future Improvements
- Connect a real water pump or motor to the relay
- Add an LCD to show the water level percentage
- Add a buzzer alert

## Author
Cheshta Solanki
cheshtasolanki04@gmail.com
