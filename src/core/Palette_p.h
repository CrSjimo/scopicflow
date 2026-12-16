#ifndef SCOPIC_FLOW_PALETTE_P_H
#define SCOPIC_FLOW_PALETTE_P_H

#include <ScopicFlowCore/Palette.h>

#include <SVSCraftGui/ColorChange.h>

#include <SVSCraftQuick/AttachedPropertyPropagatorProperties.h>

namespace sflow {

    class PalettePrivate : public SVS::AttachedPropertyPropagatorProperties {
    public:
        struct DefaultTag {};
        static Palette defaultPalette;
        inline explicit PalettePrivate(Palette *palette)
            : SVS::AttachedPropertyPropagatorProperties(palette, defaultPalette.properties()) {
        }
        inline PalettePrivate(Palette *palette, DefaultTag) : SVS::AttachedPropertyPropagatorProperties(palette, nullptr, {
            {"loopColor", QVariant::fromValue(QColor(0xcc7f00))},

            {"levelMeterColor", QVariant::fromValue(QColor(0x111112))},

            {"editAreaPrimaryColor", QVariant::fromValue(QColor(0x333740))},
            {"editAreaSecondaryColor", QVariant::fromValue(QColor(0x444954))},
            {"editAreaPrimaryHighlightColor", QVariant::fromValue(QColor(0x333740))},
            {"editAreaSecondaryHighlightColor", QVariant::fromValue(QColor(0x444954))},
            {"playheadPrimaryColor", QVariant::fromValue(QColor(0xcc4455))},
            {"playheadSecondaryColor", QVariant::fromValue(QColor::fromRgba(0x7fcc4455))},
            {"cursorIndicatorColor", QVariant::fromValue(QColor::fromRgba(0x7f5566ff))},
            {"scissorIndicatorColor", QVariant::fromValue(QColor(0xcc4455))},

            {"scalePrimaryColor", QVariant::fromValue(QColor(Qt::black))},
            {"scaleSecondaryColor", QVariant::fromValue(QColor::fromRgba(0xbf000000))},
            {"scaleTertiaryColor", QVariant::fromValue(QColor::fromRgba(0x7f000000))},

            {"levelLowColor", QVariant::fromValue(QColor(0x00c853))},
            {"levelMediumColor", QVariant::fromValue(QColor(0xffab00))},
            {"levelHighColor", QVariant::fromValue(QColor(0xff2c00))},

            {"muteColor", QVariant::fromValue(QColor(0xe67700))},
            {"soloColor", QVariant::fromValue(QColor(0x2b8a3e))},
            {"routeColor", QVariant::fromValue(QColor(0x5f3dc4))},
            {"clipMuteColor", QVariant::fromValue(QColor(0x7c7c7c))},

            {"whiteKeyColor", QVariant::fromValue(QColor(0xf8f9fa))},
            {"blackKeyColor", QVariant::fromValue(QColor(0x212529))},
            {"whiteKeyTextColor", QVariant::fromValue(QColor(0x252525))},
            {"blackKeyTextColor", QVariant::fromValue(QColor(0xdadada))},

            {"itemSelectedColorChange", QVariant::fromValue(SVS::ColorChange{SVS::TopBlendColorFilter{QColor::fromRgba(0x11ffffff)}})},
            {"clipSelectedColorChange", QVariant::fromValue(SVS::ColorChange{SVS::OkLabLighterColorChange{1.2}})},
            {"clipThumbnailColorChange", QVariant::fromValue(SVS::ColorChange{SVS::AlphaColorFilter{0.5}})},
            {"noteSelectedColorChange", QVariant::fromValue(SVS::ColorChange{SVS::OkLabLighterColorChange{1.2}})},
        }) {}
    };

}

#endif //SCOPIC_FLOW_PALETTE_P_H
