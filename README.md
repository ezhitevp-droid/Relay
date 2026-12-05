# Use a Relay Safely – Switching a Low-Voltage DC Load Using Arduino UNO

## 1. Project Overview

This project demonstrates how to safely control a low-voltage DC electrical load using an Arduino UNO and a relay module.

A relay is an electrically operated switch that allows a low-power control signal from a microcontroller to switch an external electrical load.

In this project, an Arduino UNO controls a relay module to switch a low-voltage DC bulb ON and OFF. The implementation helps understand relay operation, electrical switching, hardware interfacing, and basic electrical safety.

## 2. Objectives

- Understand the working principle of a relay module.
- Interface a relay module with Arduino UNO.
- Switch a low-voltage DC bulb using a relay.
- Understand NO, NC, and COM relay terminals.
- Learn how to control external electrical loads.
- Understand electrical safety precautions.
- Learn why household mains wiring must be handled by qualified professionals.

## 3. Components Required

| S.No | Component | Quantity |
|---|---|---|
| 1 | Arduino UNO | 1 |
| 2 | 5V Relay Module | 1 |
| 3 | Low-voltage DC Bulb | 1 |
| 4 | DC Power Supply suitable for bulb | 1 |
| 5 | Jumper Wires | As required |

## 4. Software Requirements

- Arduino IDE
- Arduino UNO
- Tinkercad Circuits (for simulation, if supported)
- Embedded C/C++ programming

## 5. Circuit Connections

### Arduino to Relay Module

| Arduino UNO | Relay Module |
|---|---|
| 5V | VCC |
| GND | GND |
| Digital Pin 7 | IN |

### Relay to DC Bulb

| Relay / Component | Connection |
|---|---|
| External DC supply (+) | COM |
| NO | Bulb positive (+) |
| Bulb negative (−) | External DC supply (−) |

The NO (Normally Open) terminal keeps the circuit disconnected when the relay is inactive.

When the relay activates, COM connects to NO and the bulb receives power.

**Important:** Use a DC bulb and power supply with compatible voltage and current ratings.

## 6. Arduino Program

The following program switches the DC bulb ON for 5 seconds and OFF for 5 seconds.

```cpp
// Low-Voltage DC Load Control Using Relay

const int relayPin = 7;

void setup() {
  // Configure relay pin as output
  pinMode(relayPin, OUTPUT);

  // Initially turn relay OFF
  digitalWrite(relayPin, HIGH);
}

void loop() {

  // Activate relay and turn bulb ON
  digitalWrite(relayPin, LOW);
  delay(5000);

  // Deactivate relay and turn bulb OFF
  digitalWrite(relayPin, HIGH);
  delay(5000);
}
```

**Note:** This program assumes an active-LOW relay module. If your relay is active-HIGH, reverse the HIGH and LOW output commands.

## 7. Working Principle

The Arduino UNO sends a digital control signal to the relay module through digital pin D7.

The relay operates as follows:

1. Arduino activates the relay module.
2. The relay contacts change their position.
3. COM connects to NO.
4. The external DC supply powers the bulb.
5. The bulb turns ON.
6. When the relay is deactivated, COM disconnects from NO.
7. The bulb turns OFF.

This process repeats continuously according to the programmed timing.

## 8. Understanding Relay Terminals

| Terminal | Description |
|---|---|
| COM | Common terminal |
| NO | Normally Open terminal |
| NC | Normally Closed terminal |

- **COM:** Common connection point of the relay.
- **NO:** Connected to COM only when the relay is activated.
- **NC:** Connected to COM when the relay is inactive.

## 9. Expected Output

| Time Interval | Relay Status | Bulb Status |
|---|---|---|
| 0–5 seconds | ON | ON |
| 5–10 seconds | OFF | OFF |
| 10–15 seconds | ON | ON |
| 15–20 seconds | OFF | OFF |

The bulb continuously switches between ON and OFF states.

## 10. Electrical Safety Precautions

Working with electricity requires proper knowledge and safety precautions.

### Why does mains wiring require a qualified person?

Household AC mains electricity can cause severe electric shocks, burns, fires, and even death.

Mains wiring requires proper insulation, earthing, protective devices, suitable wire ratings, and compliance with electrical safety regulations.

A person without sufficient electrical training may make incorrect connections, resulting in short circuits, electric shocks, or fire hazards.

Therefore:

- Never experiment with household AC mains electricity.
- Use only low-voltage DC supplies for this practical exercise.
- Check relay voltage and current ratings before connecting a load.
- Disconnect the power supply before changing circuit connections.
- Use properly insulated wires and secure connections.
- Mains wiring and installation must be performed by a qualified electrician.

## 11. Testing Procedure

1. Open Arduino IDE or Tinkercad Circuits.
2. Place the Arduino UNO and relay module.
3. Connect Arduino 5V to relay VCC.
4. Connect Arduino GND to relay GND.
5. Connect Arduino D7 to relay IN.
6. Connect the low-voltage DC bulb through COM and NO.
7. Connect the external DC supply with correct polarity.
8. Upload the Arduino program.
9. Start the simulation or power the circuit.
10. Observe the bulb switching ON and OFF.

## 12. Result

Successfully interfaced a relay module with Arduino UNO and controlled a low-voltage DC bulb through programmed switching operations.

The practical exercise demonstrated relay-based load control and the importance of electrical safety when working with switching circuits.

## 13. Conclusion

This project provided practical knowledge of relay interfacing, low-voltage DC load switching, Arduino digital output control, and electrical safety.

It also helped develop an understanding of the differences between low-voltage DC circuits and household mains wiring.

Learning safe switching techniques is an important foundation for advanced embedded systems, home automation, and IoT-based applications.

## 14. Future Improvements

- Control multiple DC loads using relay modules.
- Add push-button-based load control.
- Implement automatic switching using sensors.
- Develop an IoT-based remote load control system.
- Monitor load status through a web dashboard.

---

**Project Category:** Embedded Systems and Electrical Interfacing

**Hardware Platform:** Arduino UNO

**Programming Language:** Embedded C/C++

**Simulation Tool:** Tinkercad Circuits

**Main Concepts:** Relay Module, DC Load Switching, NO/NC/COM Terminals, Electrical Safety
