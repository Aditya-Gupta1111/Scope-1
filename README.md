# Qt Oscilloscope Application

This is a modern, modular Qt 6.9.1 C++ oscilloscope application, faithfully ported from a VB.NET reference design. It supports all features and workflows of the original, with a clean, maintainable architecture and modern UI.

## Features
- Serial port connection, auto-detect, and robust error handling
- Real-time dual-channel oscilloscope plotting (QCustomPlot)
- Gain, offset, trigger controls (all modes)
- Oscilloscope run/stop/abort, single/continuous/overwrite/XY/DFT modes
- DDS signal generator (sine, square, triangle, ramp, arbitrary, sweep)
- Digital I/O (4-bit output/input), digital frequency generator
- Export to CSV
- Device signature and student name
- Modern, tabbed Qt Widgets UI

## Build Instructions
1. Install Qt 6.9.1 and CMake (3.14+)
2. Clone/download this repository
3. Open a terminal in the project root
4. Run:
   ```
   mkdir build && cd build
   cmake .. -DCMAKE_PREFIX_PATH="<Qt6 install path>"
   cmake --build .
   ```
5. Run the resulting `scope_app` executable

## Usage
- Connect your oscilloscope hardware via USB
- Select the serial port and connect
- Use the tabs to control all features (oscilloscope, DDS, digital I/O, export, etc.)
- All workflows and logic match the original VB.NET app

## Architecture
- `MainWindow`: UI, state, event handling
- `SerialHandler`: Serial protocol and device commands
- `PlotManager`: Real-time plotting, DFT/FFT, XY, sweep
- `DDSGenerator`: DDS, arbitrary waveform, sweep
- `DigitalIO`: Digital I/O, frequency generator
- `WaveformExporter`: CSV export

---

**For any issues or feature requests, please open an issue or contact the maintainer.** 