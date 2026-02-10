<div align="center">

# AnyFactory

### Automated 3D Printing Manufacturing

*A fork of [OrcaSlicer](https://github.com/OrcaSlicer/OrcaSlicer) for automated manufacturing workflows*

</div>

---

## About AnyFactory

AnyFactory extends OrcaSlicer with features designed for automated 3D printing manufacturing. It enables continuous, hands-off production runs by automating part ejection and print cycling.

### Manufacturing Features

#### Tall Mode (20-Degree Tilt)
Print with your bed tilted at 20 degrees for gravity-assisted part ejection:
- Parts slide off the bed automatically after cooling
- Enables continuous production without manual intervention
- Requires printable tilt brackets (see `resources/stl/`)
- Best for parts with good release characteristics

#### Flat Mode (Sweep Ejection)
Standard horizontal bed with automated sweep mechanism:
- Uses a sweep arm or brush to clear finished parts
- Works with existing printer setups
- Suitable for parts that need a flat build surface
- Configurable sweep timing and direction

### Key Benefits
- **Continuous Production**: Queue multiple prints and let AnyFactory handle the ejection
- **Reduced Labor**: Minimize manual part removal
- **Print Farming**: Scale up production with multiple automated printers
- **Flexible Automation**: Choose the ejection method that works best for your parts

---

## Installation

Follow the same installation process as OrcaSlicer for your platform. See the build instructions in the wiki.

### Windows
Download the installer from releases or build from source.

### Linux
AppImage available in releases, or build from source.

### macOS
DMG available for both Apple Silicon and Intel.

---

## Documentation

- [OrcaSlicer Wiki](https://www.orcaslicer.com/wiki) - Core slicer documentation
- `resources/stl/README.md` - Tilt bracket printing instructions

---

## Credits and Lineage

AnyFactory is built on the excellent work of the open-source 3D printing community:

- **[OrcaSlicer](https://github.com/OrcaSlicer/OrcaSlicer)** by SoftFever and contributors - The direct upstream of AnyFactory
- **[Bambu Studio](https://github.com/bambulab/BambuStudio)** by BambuLab - Forked from PrusaSlicer with Bambu-specific features
- **[PrusaSlicer](https://github.com/prusa3d/PrusaSlicer)** by Prusa Research - Feature-rich fork of Slic3r
- **[SuperSlicer](https://github.com/supermerill/SuperSlicer)** by @supermerill - Many features incorporated into OrcaSlicer
- **[Slic3r](https://github.com/Slic3r/Slic3r)** by Alessandro Ranellucci and the RepRap community - The original

Special thanks to the entire open-source 3D printing community for making projects like this possible.

---

## License

AnyFactory is licensed under the **GNU Affero General Public License, version 3** (AGPL-3.0).

This license requires that:
- Source code must be made available when distributing the software
- Modifications must be released under the same license
- Network use (running on a server) also requires source disclosure

See `LICENSE.txt` for full license text.

---

## Contributing

Contributions are welcome! Areas of particular interest:
- Tilt bracket designs for different printer models
- Sweep mechanism integrations
- Automation workflow improvements
- Testing and documentation
