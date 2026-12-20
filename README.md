# Arduino Sensor Interfacing with Proteus Simulation

Four sensor-interface circuits, each simulated in **Proteus** and implemented as an **Arduino Uno** sketch: analog signal conditioning, non-linear sensor linearisation, ultrasonic ranging, and quadrature encoder reading with interrupts.

> Sensors and Actuators coursework (RKS 202), S1 Robotics and Artificial Intelligence, Universitas Airlangga (2026). Group project (Group 3).

| # | Circuit | Key idea |
|---|---|---|
| 1 | **Thermocouple (type K) + LM358** | Non-inverting op-amp amplifies the microvolt-level signal; sketch converts ADC voltage to temperature using the Seebeck coefficient, calibrated gain and offset |
| 2 | **Ultrasonic HC-SR04** | Trigger pulse and `pulseIn()` echo timing converted to distance in cm |
| 3 | **Sharp GP2D12 IR distance** | Reading a non-linear analog distance sensor and converting voltage to distance |
| 4 | **2-phase encoder + DC motor** | Quadrature decoding with an external interrupt, tick counting, speed/distance from pulses per revolution and wheel diameter, motor driven through a motor driver (PWM enable + direction pins) |

## Layout

```
arduino/    One folder per sketch (folder name = sketch name)
proteus/    Proteus project files (.pdsprj), open with Proteus 8
docs/       Full lab report (PDF, Indonesian)
```

## Run it

1. Open any sketch in `arduino/` with the Arduino IDE (board: Arduino Uno), upload, open Serial Monitor at **9600 baud**.
2. For simulation, open the matching `.pdsprj` in `proteus/`, load the compiled `.hex` into the Arduino component (export it from the IDE with *Sketch > Export Compiled Binary*), and run.

## Team

Aulia Rizky Arief W., Hafizh Dinata, Raden Affan Harits, Rayyan Rabbani Basith, Vickcleary Lisan

## My contribution

> TODO (Rayyan): say which circuits/sketches you wrote or simulated.
