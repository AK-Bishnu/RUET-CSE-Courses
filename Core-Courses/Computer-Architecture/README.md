# 4-Bit Arithmetic Logic Unit (ALU)

A modular **4-bit ALU** implemented as part of the Computer Architecture coursework.

The ALU supports multiple arithmetic, logical, and bitwise operations. Each operation is implemented as a separate module and integrated into the final ALU circuit.

## Supported Operations

| Category | Operations |
|---|---|
| Logical | AND, OR, XOR, NOR |
| Arithmetic | Full Adder, Subtractor |
| Arithmetic | Unsigned Multiplication, Division |
| Shift | Left Shift, Right Shift |
| Rotate | Left Rotate, Right Rotate |

## Design Structure

The ALU is designed using a modular approach, with individual Verilog modules for each operation. These modules are connected through a top-level ALU module to form the complete circuit.

## Final ALU Circuit

The following image shows the integrated circuit containing all supported operations and their respective modules.

![Final 4-Bit ALU Circuit](https://github.com/AK-Bishnu/RUET-CSE-Courses/blob/main/Core-Courses/Computer-Architecture/Screenshot%202026-11-06%20164059.png)

---


