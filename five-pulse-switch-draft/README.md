# Five-pulse switch draft

[Repository index](../README.md)

The entire two-switch motor implementation is inside a block comment. The file has no active entry point.

## Firmware and circuit

- **Target and tools** PIC16F877A, legacy MPLAB project and HI-TECH PIC C with Proteus 8.
- **Build instructions** [MPLAB project setup](BUILD.md).
- **Firmware** [forward_5times_reverse_5times.c](forward_5times_reverse_5times.c).
- **Editable circuit** [Forward_5times_Reverse_5times.pdsprj](Forward_5times_Reverse_5times.pdsprj).
- **Parts identified in the schematic** L293D, MOTOR, PIC16F877A, PULLUP, SWITCH.

## Reproducing the exercise

Follow [MPLAB project setup](BUILD.md) and inspect the selected translation unit, [forward_5times_reverse_5times.c](forward_5times_reverse_5times.c). Resolve the limitation described above in a working copy before relying on a build or output. Build the HEX locally, open the linked Proteus circuit and select the rebuilt HEX in the MCU’s Program File field. The behaviour described above comes from source inspection. This review did not rerun the circuit or test a physical board.
