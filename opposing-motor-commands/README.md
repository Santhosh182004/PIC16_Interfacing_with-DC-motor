# Opposing motor commands

[Repository index](../README.md)

Enables both channels and applies opposite direction patterns continuously.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [DC_Motor_Interfacing_with_PIC16.c](DC_Motor_Interfacing_with_PIC16.c).
- **Editable circuit** [DC MOTOR Interfacing with PIC16.pdsprj](DC%20MOTOR%20Interfacing%20with%20PIC16.pdsprj).
- **Parts identified in the schematic** L293DJ, MOTOR, PIC16F877A.

| Firmware signal | MCU pin or port |
| --- | --- |
| `in1` | `RC0` |
| `in2` | `RC1` |
| `en1` | `RC2` |
| `in3` | `RC5` |
| `in4` | `RC6` |
| `en2` | `RC4` |

I/O references in the selected source include `RC0`, `RC1`, `RC2`, `RC4`, `RC5`, `RC6`, `TRISC`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [DC_Motor_Interfacing_with_PIC16.c](DC_Motor_Interfacing_with_PIC16.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
