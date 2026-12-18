<div align="right">

**English** | [فارسی](./README.fa.md)

</div>

# AVR Microprocessor (CodeVisionAVR) & Proteus Digital Logic Labs

A cleanly organized collection of **ATmega16 Microprocessor** labs written in **CodeVisionAVR C** paired directly with their **synced Proteus (`.pdsprj`) schematics**, alongside **Digital Logic Design** Proteus simulations.

## 1. Synced ATmega16 CodeVisionAVR + Proteus Labs

Each folder in `Microprocessor-AVR-CodeVision/` contains both the C firmware source and its exact matching Proteus simulation file side by side:

| Folder | C Source (CodeVisionAVR) | Proteus Schematic | Description |
|---|---|---|---|
| `01-Button-LED/` | `AZ1.c` | `AZ1.pdsprj` | Digital input push-button (`PB0`) controlling an LED (`PC0`) |
| `02-Single-7Segment-Counter/` | `AZ2.c` | `AZ2.pdsprj` | Single-digit common-cathode 7-segment counter (`0–9`) on `PORTC` |
| `03-Digital-Clock-6Digit-7Segment/` | `AZ3.c` | `AZ3.pdsprj` | 6-digit multiplexed `HH:MM:SS` digital clock on 7-segment displays |
| `04-Keypad-4x3-LCD-4bit/` | `AZ5.c` | `AZ5.pdsprj` | Custom 4-bit 16×2 character LCD driver + 4×3 phone keypad scanner with debounce |
| `05-UpDown-Counter-2Digit-0-99/` | `Tamrin1.c` | `Tamrin1(AZ).pdsprj` | 2-digit multiplexed up/down counter (`00–99`) on 7-segment displays |
| `06-UpDown-Counter-4Digit-0-9999/` | `Tamrin2.c` | `Tamrin2(AZ RIZ).pdsprj` | 4-digit multiplexed up/down counter (`0000–9999`) on 7-segment displays |

## 2. Digital Logic Proteus Circuits (`Digital-Logic-Proteus/`)

- **`Adders/`**: `Half Adder.pdsprj`, `4bit_FA.pdsprj`
- **`Combinational-Logic/`**: AND-OR, NAND-NAND, NOR-NOR, OR-AND gates, 3-Way Buffer, Decoder with OR, 4-to-1 Multiplexer (`Q3`–`Q14`)
- **`Exercises-and-Final/`**: Lab exercises (`EX3`, `EX4`, `Tamrin-1`, `Tamrin-3`, `Last Exercise`, `Final`)

## How to Run
1. Open the `.c` file in **CodeVisionAVR** (target: `ATmega16`), build to generate the `.hex` file.
2. Open the paired `.pdsprj` file in **Proteus ISIS**, load the compiled `.hex` into the `ATmega16` microcontroller, and press **Play**.
