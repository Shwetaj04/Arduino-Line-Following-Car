# Arduino-Line-Following-Car
A  line-following car built using an Arduino, L293D motor driver, and two IR sensors.


## Overview

The robot detects a black line using two IR sensors and controls two DC motors accordingly. The sensor readings determine whether the robot should move forward, turn left, turn right, or stop.

## Components Used

* Arduino
* L293D Motor Driver
* 2 × IR Sensors
* 2 × DC Motors
* Robot Car Chassis
* Battery
* Connecting Wires

## Working Principle

The two IR sensors continuously detect the surface below the robot.

| Left Sensor | Right Sensor | Action       |
| ----------- | ------------ | ------------ |
| LOW         | LOW          | Move Forward |
| LOW         | HIGH         | Turn Left    |
| HIGH        | LOW          | Turn Right   |
| HIGH        | HIGH         | Stop         |

The Arduino reads the sensor values and sends appropriate control signals to the L293D motor driver.

## Pin Configuration

### L293D Motor Driver

| Arduino Pin | Function    |
| ----------- | ----------- |
| 7           | Motor 1 IN1 |
| 8           | Motor 1 IN2 |
| 9           | Motor 2 IN1 |
| 10          | Motor 2 IN2 |

### IR Sensors

| Arduino Pin | Sensor          |
| ----------- | --------------- |
| 2           | Left IR Sensor  |
| 3           | Right IR Sensor |

## Features

* Automatic line detection
* Two-sensor line-following mechanism
* Left and right steering control
* Motor control using L293D
* Serial Monitor output for sensor readings



## Preview
<img width="1600" height="1422" alt="car" src="https://github.com/user-attachments/assets/6a9fdae6-f782-4c06-be18-cbeab22a9f69" />

<h2>PCB Layout</h2>


<img width="788" height="496" alt="Screenshot 2026-12-08 062750" src="https://github.com/user-attachments/assets/1daebb38-819f-41f0-b693-53bc67819aaa" />

<img width="577" height="456" alt="Screenshot 2026-12-08 064317" src="https://github.com/user-attachments/assets/cf038873-dd06-47d1-a227-ec5959ee6773" />

