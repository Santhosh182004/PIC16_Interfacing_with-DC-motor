# Single motor switch alternatives

[Repository index](../README.md)

RD1 selects run or stop. Both original approaches defined main in the same file. The first now builds by default and stops the motor through the direction inputs. Change the opening #if 1 to #if 0 to select the enable-pin version.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [Pic16_Interfacing_With_(1Motor,1Switch).c](Pic16_Interfacing_With_%281Motor%2C1Switch%29.c).
- **Editable circuit** [PIC16 Interfacing with (1Motor+1Switch).pdsprj](PIC16%20Interfacing%20with%20%281Motor%2B1Switch%29.pdsprj).
- **Parts identified in the schematic** L293D, MOTOR, PIC16F877A, SWITCH.

| Firmware signal | MCU pin or port |
| --- | --- |
| `in1` | `RC0` |
| `in2` | `RC1` |
| `en1` | `RC2` |
| `SW` | `RD1` |

I/O references in the selected source include `RC0`, `RC1`, `RC2`, `RD1`, `TRISC`.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [Pic16_Interfacing_With_(1Motor,1Switch).c](Pic16_Interfacing_With_%281Motor%2C1Switch%29.c). Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
