# Timed motor pulse

[Repository index](../README.md)

Enables both channels in opposite directions, waits 2500 ms, disables them, then stops after one iteration despite the original five-cycle folder name.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [Forward_5times_Reverse_5times.c](Forward_5times_Reverse_5times.c).
- **Editable circuit** [Forward 5times Reverse 5times without using switch.pdsprj](Forward%205times%20Reverse%205times%20without%20using%20switch.pdsprj).
- **Parts identified in the schematic** L293D, MOTOR, PIC16F877A.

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

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [Forward_5times_Reverse_5times.c](Forward_5times_Reverse_5times.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
