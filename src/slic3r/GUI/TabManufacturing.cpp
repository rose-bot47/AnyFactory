#include "TabManufacturing.hpp"
#include "PresetHints.hpp"
#include "libslic3r/PresetBundle.hpp"
#include "libslic3r/PrintConfig.hpp"

#include "GUI_App.hpp"
#include "Plater.hpp"
#include "MainFrame.hpp"

namespace Slic3r {
namespace GUI {

void TabManufacturing::build()
{
    if (m_presets == nullptr)
        m_presets = &m_preset_bundle->prints;
    load_initial_data();

    // ==================== General Page ====================
    auto page = add_options_page(L("General"), "custom-gcode_other");
        auto optgroup = page->new_optgroup(L("Manufacturing Mode"), L"param_special");
        optgroup->append_single_option_line("anyfactory_enabled");
        optgroup->append_single_option_line("anyfactory_ejection_mode");

    // ==================== Tall Mode Page ====================
    page = add_options_page(L("Tall Mode"), "custom-gcode_quality");
        optgroup = page->new_optgroup(L("Gantry Push Settings"), L"param_speed");
        optgroup->append_single_option_line("anyfactory_tall_push_direction");
        optgroup->append_single_option_line("anyfactory_tall_push_speed");
        optgroup->append_single_option_line("anyfactory_tall_safe_z");
        optgroup->append_single_option_line("anyfactory_tall_cool_nozzle");
        optgroup->append_single_option_line("anyfactory_tall_sweep_count");

    // ==================== Flat Mode Page ====================
    page = add_options_page(L("Flat Mode"), "custom-gcode_strength");
        optgroup = page->new_optgroup(L("Bed Swap Settings"), L"param_adhension");
        optgroup->append_single_option_line("anyfactory_flat_system");
        optgroup->append_single_option_line("anyfactory_flat_plate_count");

        optgroup = page->new_optgroup(L("Custom G-code"), L"param_gcode");
        Option option = optgroup->get_option("anyfactory_flat_trigger_gcode");
        option.opt.full_width = true;
        option.opt.is_code = true;
        option.opt.height = 15;
        optgroup->append_single_option_line(option);
}

void TabManufacturing::reload_config()
{
    Tab::reload_config();
}

void TabManufacturing::toggle_options()
{
    if (!m_active_page) return;

    // Get current configuration values
    bool manufacturing_enabled = m_config->opt_bool("anyfactory_enabled");
    auto ejection_mode = m_config->opt_enum<AnyFactoryEjectionMode>("anyfactory_ejection_mode");

    // Toggle visibility based on manufacturing enabled state
    bool tall_mode_active = manufacturing_enabled && (ejection_mode == afemTall);
    bool flat_mode_active = manufacturing_enabled && (ejection_mode == afemFlat);

    // Toggle Tall Mode options
    toggle_option("anyfactory_tall_push_direction", tall_mode_active);
    toggle_option("anyfactory_tall_push_speed", tall_mode_active);
    toggle_option("anyfactory_tall_safe_z", tall_mode_active);
    toggle_option("anyfactory_tall_cool_nozzle", tall_mode_active);
    toggle_option("anyfactory_tall_sweep_count", tall_mode_active);

    // Toggle Flat Mode options
    toggle_option("anyfactory_flat_system", flat_mode_active);
    toggle_option("anyfactory_flat_plate_count", flat_mode_active);
    toggle_option("anyfactory_flat_trigger_gcode", flat_mode_active);

    // Toggle ejection mode dropdown based on manufacturing enabled
    toggle_option("anyfactory_ejection_mode", manufacturing_enabled);
}

void TabManufacturing::update()
{
    if (m_preset_bundle->printers.get_selected_preset().printer_technology() == ptSLA)
        return;

    m_update_cnt++;

    // Update layout
    m_parent->Layout();

    m_update_cnt--;

    if (m_update_cnt == 0) {
        if (m_active_page)
            toggle_options();

        wxGetApp().mainframe->on_config_changed(m_config);
    }
}

} // namespace GUI
} // namespace Slic3r
