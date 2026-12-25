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
            {"timelineBackgroundColor", QVariant::fromValue(QColor(0x212124))},
            {"timelineTextColor", QVariant::fromValue(QColor(0xdadada))},
            {"timelineMajorTickColor", QVariant::fromValue(QColor(0xdadada))},
            {"timelineMinorTickColor", QVariant::fromValue(QColor(0xdadada))},
            {"loopColor", QVariant::fromValue(QColor(0xcc7f00))},
            {"loopFlagFillColor", QVariant::fromValue(QColor::fromRgba(0x7fcc7f00))},
            {"timelineZoomSelectionColor", QVariant::fromValue(QColor::fromRgba(0x7fdadada))},

            {"levelMeterColor", QVariant::fromValue(QColor(0x111112))},

            {"arrangementBackgroundColor", QVariant::fromValue(QColor(0x333740))},
            {"trackDividerColor", QVariant::fromValue(QColor::fromRgba(0x7f000000))},
            {"trackListBackgroundColor", QVariant::fromValue(QColor(0x212124))},
            {"trackListItemBackgroundColor", QVariant::fromValue(QColor(0x2b2c2f))},
            {"mixerBackgroundColor", QVariant::fromValue(QColor(0x212124))},
            {"mixerItemBackgroundColor", QVariant::fromValue(QColor(0x2b2c2f))},
            {"mixerMinorTickColor", QVariant::fromValue(QColor::fromRgba(0x80dadada))},
            {"additionalTrackBackgroundColor", QVariant::fromValue(QColor(0x212124))},
            {"labelBackgroundColor", QVariant::fromValue(QColor(0x2b2c2f))},

            {"editAreaPrimaryColor", QVariant::fromValue(QColor(0x333740))},
            {"editAreaSecondaryColor", QVariant::fromValue(QColor(0x444954))},
            {"editAreaPrimaryHighlightColor", QVariant::fromValue(QColor(0x3c4370))},
            {"editAreaSecondaryHighlightColor", QVariant::fromValue(QColor(0x48507f))},
            {"pianoRollOctaveLineColor", QVariant::fromValue(QColor::fromRgba(0xbf000000))},
            {"clavierKeyActiveColor", QVariant::fromValue(QColor(0x5566ff))},

            {"playheadPrimaryColor", QVariant::fromValue(QColor(0xcc4455))},
            {"playheadSecondaryColor", QVariant::fromValue(QColor::fromRgba(0x7fcc4455))},
            {"cursorIndicatorColor", QVariant::fromValue(QColor::fromRgba(0x7f5566ff))},
            {"scissorIndicatorColor", QVariant::fromValue(QColor(0xcc4455))},
            {"marqueeBorderColor", QVariant::fromValue(QColor(0xdadada))},
            {"marqueeFillColor", QVariant::fromValue(QColor::fromRgba(0x60dadada))},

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
            {"clipSelectedBorderColor", QVariant::fromValue(QColor(0xdadada))},
            {"clipOverlappedBorderColor", QVariant::fromValue(QColor(0xcb8743))},

            {"whiteKeyColor", QVariant::fromValue(QColor(0xf8f9fa))},
            {"blackKeyColor", QVariant::fromValue(QColor(0x212529))},
            {"whiteKeyTextColor", QVariant::fromValue(QColor(0x252525))},
            {"blackKeyTextColor", QVariant::fromValue(QColor(0xdadada))},

            {"noteSelectedBorderColor", QVariant::fromValue(QColor(0xdadada))},
            {"noteOverlappedBorderColor", QVariant::fromValue(QColor(0xcb8743))},
            {"noteSecondaryTextColor", QVariant::fromValue(QColor::fromRgba(0xa0dadada))},

            {"phonemeMarkerColor", QVariant::fromValue(QColor(0xdadada))},
            {"phonemeEditedMarkerColor", QVariant::fromValue(QColor(0x5566ff))},
            {"sequenceBoundaryColor", QVariant::fromValue(QColor::fromRgba(0xa0dadada))},

            {"parameterCurveColor", QVariant::fromValue(QColor(0xdadada))},
            {"parameterDimmedCurveColor", QVariant::fromValue(QColor::fromRgba(0xa0dadada))},
            {"parameterBaselineColor", QVariant::fromValue(QColor::fromRgba(0x7fdadada))},
            {"parameterSelectedAnchorBorderColor", QVariant::fromValue(QColor(0xdadada))},

            {"dynamicMixingBoundaryLineColor", QVariant::fromValue(QColor(0xdadada))},
            {"dynamicMixingAnchorLineColor", QVariant::fromValue(QColor::fromRgba(0xa0dadada))},
            {"dynamicMixingSelectedAnchorColor", QVariant::fromValue(QColor(0x5566ff))},

            {"itemSelectedColorChange", QVariant::fromValue(SVS::ColorChange{SVS::TopBlendColorFilter{QColor::fromRgba(0x11ffffff)}})},
            {"clipSelectedColorChange", QVariant::fromValue(SVS::ColorChange{SVS::OkLabLighterColorFilter{1.2}})},
            {"clipThumbnailColorChange", QVariant::fromValue(SVS::ColorChange{SVS::AlphaColorFilter{0.5}})},
            {"noteSelectedColorChange", QVariant::fromValue(SVS::ColorChange{SVS::OkLabLighterColorFilter{1.2}})},
            {"noteTransparentColorChange", QVariant::fromValue(SVS::ColorChange{SVS::AlphaColorFilter{0.25}})},
            {"noteTransparentTextColorChange", QVariant::fromValue(SVS::ColorChange{SVS::AlphaColorFilter{0.75}})},
            {"noteOverlayTrackColorChange", QVariant::fromValue(SVS::ColorChange{SVS::AlphaColorFilter{0.5}})},
            {"parameterFillColorChange", QVariant::fromValue(SVS::ColorChange{SVS::AlphaColorFilter{0.25}})},
            {"parameterDimmedFillColorChange", QVariant::fromValue(SVS::ColorChange{SVS::AlphaColorFilter{0.1875}})},
            {"parameterSelectionFillColorChange", QVariant::fromValue(SVS::ColorChange{SVS::AlphaColorFilter{0.1875}})},
        }) {}
    };

}

#endif //SCOPIC_FLOW_PALETTE_P_H
