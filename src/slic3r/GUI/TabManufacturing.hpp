#ifndef slic3r_TabManufacturing_hpp_
#define slic3r_TabManufacturing_hpp_

#include "Tab.hpp"

namespace Slic3r {
namespace GUI {

class TabManufacturing : public Tab
{
public:
    // Constructor: Manufacturing tab uses TYPE_PRINT preset type for settings storage
    TabManufacturing(ParamsPanel* parent) :
        Tab(parent, _L("Manufacturing"), Preset::TYPE_PRINT) {}
    ~TabManufacturing() {}

    void        build() override;
    void        reload_config() override;
    void        toggle_options() override;
    void        update() override;
    bool        supports_printer_technology(const PrinterTechnology tech) const override { return tech == ptFFF; }
};

} // namespace GUI
} // namespace Slic3r

#endif /* slic3r_TabManufacturing_hpp_ */
