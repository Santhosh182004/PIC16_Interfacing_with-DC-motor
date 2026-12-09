# Independent switched motors

[Repository index](../README.md)

Samples two active-low switches. One drives the first channel forward, and the other drives the second channel in the opposing direction.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [Two_Motor_Two_Switch.c](Two_Motor_Two_Switch.c).
- **Editable circuit** [PIC16 Interfacing with (2Motor+2Switch).pdsprj](PIC16%20Interfacing%20with%20%282Motor%2B2Switch%29.pdsprj).
- **Parts identified in the schematic** L293D, MOTOR, PIC16F877A, PULLUP, SWITCH.

| Firmware signal | MCU pin or port |
| --- | --- |
| `in1` | `RC0` |
| `in2` | `RC1` |
| `en1` | `RC2` |
| `SW1` | `RD1` |
| `in3` | `RC5` |
| `in4` | `RC6` |
| `en2` | `RC4` |
| `SW2` | `RD5` |

I/O references in the selected source include `RC0`, `RC1`, `RC2`, `RC4`, `RC5`, `RC6`, `RD1`, `RD5`, `TRISC`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [Two_Motor_Two_Switch.c](Two_Motor_Two_Switch.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
