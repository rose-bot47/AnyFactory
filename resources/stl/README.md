# AnyFactory STL Resources

This directory contains STL files for AnyFactory-specific hardware and accessories.

## 20-Degree Tilt Brackets

For automated manufacturing with AnyFactory's "Tall Mode," you need to print tilt brackets that angle your printer bed 20 degrees. This enables gravity-assisted part ejection.

### Printing Instructions

1. **Material**: PETG or ABS recommended for heat resistance and durability
2. **Infill**: 40% minimum with grid or gyroid pattern
3. **Layer Height**: 0.2mm standard
4. **Walls**: 4 perimeters minimum for structural integrity
5. **Supports**: May be required depending on bracket design

### Installation

1. Print the appropriate brackets for your printer model
2. Ensure brackets are level and securely mounted
3. Verify the 20-degree tilt angle with a digital level
4. Test part ejection with a small print before running automated jobs

### Safety Notes

- Ensure your printer is stable at the tilted angle
- Verify bed adhesion is sufficient at the start of prints but releases cleanly for ejection
- Monitor first few automated runs to verify reliable ejection

## Files

STL files will be added here as bracket designs are finalized for specific printer models:
- `tilt_bracket_[printer_model].stl` - Main tilt bracket
- `stabilizer_[printer_model].stl` - Optional stabilizer feet

## Contributing

If you design tilt brackets for your printer model, please contribute them back to the project with appropriate documentation.
