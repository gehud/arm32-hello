# ARM32 Cross-Compilation Hello World

A minimal C++ console utility demonstrating ARM32 Linux cross-compilation with CMake.

## Prerequisites

### Install ARM Cross-Compilation Toolchain

**Ubuntu/Debian:**
```bash
sudo apt update
sudo apt install g++-arm-linux-gnueabihf binutils-arm-linux-gnueabihf
```

## Building

### Using build script
```bash
chmod +x scripts/build.sh
./scripts/build.sh
```

## Verifying Binary Architecture

Check the compiled binary architecture:

```bash
# Using file command
file build-arm32/arm32-hello

# Expected output (ARM32):
# arm32-hello: ELF 32-bit LSB executable, ARM, EABI5 version 1 (SYSV), dynamically linked...
```

## Running on Target Device

### Option 1: On physical ARM32 device (Raspberry Pi, BeagleBone, etc.)

### Option 2: Using QEMU with full system emulation

### Option 3: Using QEMU user-mode emulator

Install QEMU user-mode emulation:
```bash
sudo apt install qemu-user binfmt-support
```

Run the binary:
```bash
qemu-arm -L /usr/arm-linux-gnueabihf ./build-arm32/arm32-hello
```

## Expected Output

```
Hello, ARM32 Linux World!
Running on: ARM 32-bit
```

## License

This project is licensed under the MIT License — see `LICENSE` for details.