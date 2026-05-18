#pragma once

#define ko_make_with_negmods_and_action(_modifiers, _key, _negative_mods, _action, _context) \
    ((const key_override_t) {                                                                \
        .layers                                 = (1 << 0),                                  \
        .options                                = ko_option_activation_trigger_down,         \
        .trigger_mods                           = (_modifiers),                              \
        .negative_mod_mask                      = (_negative_mods),                          \
        .trigger                                = (_key),                                    \
        .custom_action                          = (_action),                                 \
        .context                                = (_context),                                \
    })

#define ko_replace_shortcut_with_key(_modifiers, _key, _replacement)                 \
    ((const key_override_t) {                                                        \
        .layers                                 = (1 << 0),                          \
        .options                                = ko_option_activation_trigger_down, \
        .trigger_mods                           = (_modifiers),                      \
        .trigger                                = (_key),                            \
        .suppressed_mods                        = (_modifiers),                      \
        .replacement                            = (_replacement),                    \
    })

#define ko_make_with_macro_config(_trigger_mods, _trigger_key, _replacement) \
    ((const key_override_t) {                                                \
        .trigger = (_trigger_key),                                           \
        .trigger_mods = (_trigger_mods),                                     \
        .layers = (KO_LAYER),                                                \
        .negative_mod_mask = (KO_NEG_MODS),                                  \
        .suppressed_mods = (KO_SUPPRESS_MODS),                               \
        .replacement = (_replacement),                                       \
        .options = (KO_OPTIONS),                                             \
    })
