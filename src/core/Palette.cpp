#include "Palette.h"
#include "Palette_p.h"

#include <cmath>
#include <algorithm>

#include <QQmlEngine>

#define IMPLEMENTATION(property, getFunc, setFunc, resetFunc) SVS_ATTACHED_PROPERTY_PROPAGATOR_IMPLEMENTATION(Palette, property, getFunc, setFunc, resetFunc)

namespace sflow {
    Palette PalettePrivate::defaultPalette = Palette(Palette::QPrivateSignal{});

    Palette *Palette::qmlAttachedProperties(QObject *object) {
        return new Palette(object);
    }

    SVS::AttachedPropertyPropagatorProperties *Palette::properties() const {
        return d.data();
    }
    Palette::Palette(QObject *parent) : SVS::AttachedPropertyPropagator(parent), d(new PalettePrivate(this)) {
        initialize();
    }
    Palette::Palette(QPrivateSignal) : d(new PalettePrivate(this, PalettePrivate::DefaultTag{})) {
        initialize();
    }
    Palette::~Palette() = default;
    Palette *Palette::defaultPalette() {
        return &PalettePrivate::defaultPalette;
    }
    Palette *Palette::get(QObject *object) {
        return qobject_cast<Palette *>(qmlAttachedPropertiesObject<Palette>(object));
    }

    IMPLEMENTATION(timelineBackgroundColor, timelineBackgroundColor, setTimelineBackgroundColor, resetTimelineBackgroundColor)
    IMPLEMENTATION(timelineTextColor, timelineTextColor, setTimelineTextColor, resetTimelineTextColor)
    IMPLEMENTATION(timelineMajorTickColor, timelineMajorTickColor, setTimelineMajorTickColor, resetTimelineMajorTickColor)
    IMPLEMENTATION(timelineMinorTickColor, timelineMinorTickColor, setTimelineMinorTickColor, resetTimelineMinorTickColor)
    IMPLEMENTATION(loopColor, loopColor, setLoopColor, resetLoopColor)
    IMPLEMENTATION(loopFlagFillColor, loopFlagFillColor, setLoopFlagFillColor, resetLoopFlagFillColor)
    IMPLEMENTATION(timelineZoomSelectionColor, timelineZoomSelectionColor, setTimelineZoomSelectionColor, resetTimelineZoomSelectionColor)

    IMPLEMENTATION(levelMeterColor, levelMeterColor, setLevelMeterColor, resetLevelMeterColor)

    IMPLEMENTATION(arrangementBackgroundColor, arrangementBackgroundColor, setArrangementBackgroundColor, resetArrangementBackgroundColor)
    IMPLEMENTATION(trackDividerColor, trackDividerColor, setTrackDividerColor, resetTrackDividerColor)
    IMPLEMENTATION(trackListBackgroundColor, trackListBackgroundColor, setTrackListBackgroundColor, resetTrackListBackgroundColor)
    IMPLEMENTATION(trackListItemBackgroundColor, trackListItemBackgroundColor, setTrackListItemBackgroundColor, resetTrackListItemBackgroundColor)
    IMPLEMENTATION(mixerBackgroundColor, mixerBackgroundColor, setMixerBackgroundColor, resetMixerBackgroundColor)
    IMPLEMENTATION(mixerItemBackgroundColor, mixerItemBackgroundColor, setMixerItemBackgroundColor, resetMixerItemBackgroundColor)
    IMPLEMENTATION(mixerMinorTickColor, mixerMinorTickColor, setMixerMinorTickColor, resetMixerMinorTickColor)
    IMPLEMENTATION(additionalTrackBackgroundColor, additionalTrackBackgroundColor, setAdditionalTrackBackgroundColor, resetAdditionalTrackBackgroundColor)
    IMPLEMENTATION(labelBackgroundColor, labelBackgroundColor, setLabelBackgroundColor, resetLabelBackgroundColor)

    IMPLEMENTATION(editAreaPrimaryColor, editAreaPrimaryColor, setEditAreaPrimaryColor, resetEditAreaPrimaryColor)
    IMPLEMENTATION(editAreaSecondaryColor, editAreaSecondaryColor, setEditAreaSecondaryColor, resetEditAreaSecondaryColor)
    IMPLEMENTATION(editAreaPrimaryHighlightColor, editAreaPrimaryHighlightColor, setEditAreaPrimaryHighlightColor, resetEditAreaPrimaryHighlightColor)
    IMPLEMENTATION(editAreaSecondaryHighlightColor, editAreaSecondaryHighlightColor, setEditAreaSecondaryHighlightColor, resetEditAreaSecondaryHighlightColor)
    IMPLEMENTATION(pianoRollOctaveLineColor, pianoRollOctaveLineColor, setPianoRollOctaveLineColor, resetPianoRollOctaveLineColor)
    IMPLEMENTATION(clavierKeyActiveColor, clavierKeyActiveColor, setClavierKeyActiveColor, resetClavierKeyActiveColor)

    IMPLEMENTATION(playheadPrimaryColor, playheadPrimaryColor, setPlayheadPrimaryColor, resetPlayheadPrimaryColor)
    IMPLEMENTATION(playheadSecondaryColor, playheadSecondaryColor, setPlayheadSecondaryColor, resetPlayheadSecondaryColor)
    IMPLEMENTATION(cursorIndicatorColor, cursorIndicatorColor, setCursorIndicatorColor, resetCursorIndicatorColor)
    IMPLEMENTATION(scissorIndicatorColor, scissorIndicatorColor, setScissorIndicatorColor, resetScissorIndicatorColor)
    IMPLEMENTATION(marqueeBorderColor, marqueeBorderColor, setMarqueeBorderColor, resetMarqueeBorderColor)
    IMPLEMENTATION(marqueeFillColor, marqueeFillColor, setMarqueeFillColor, resetMarqueeFillColor)

    IMPLEMENTATION(scalePrimaryColor, scalePrimaryColor, setScalePrimaryColor, resetScalePrimaryColor)
    IMPLEMENTATION(scaleSecondaryColor, scaleSecondaryColor, setScaleSecondaryColor, resetScaleSecondaryColor)
    IMPLEMENTATION(scaleTertiaryColor, scaleTertiaryColor, setScaleTertiaryColor, resetScaleTertiaryColor)

    IMPLEMENTATION(levelLowColor, levelLowColor, setLevelLowColor, resetLevelLowColor)
    IMPLEMENTATION(levelMediumColor, levelMediumColor, setLevelMediumColor, resetLevelMediumColor)
    IMPLEMENTATION(levelHighColor, levelHighColor, setLevelHighColor, resetLevelHighColor)

    IMPLEMENTATION(muteColor, muteColor, setMuteColor, resetMuteColor)
    IMPLEMENTATION(soloColor, soloColor, setSoloColor, resetSoloColor)
    IMPLEMENTATION(routeColor, routeColor, setRouteColor, resetRouteColor)
    IMPLEMENTATION(clipMuteColor, clipMuteColor, setClipMuteColor, resetClipMuteColor)
    IMPLEMENTATION(clipSelectedBorderColor, clipSelectedBorderColor, setClipSelectedBorderColor, resetClipSelectedBorderColor)
    IMPLEMENTATION(clipOverlappedBorderColor, clipOverlappedBorderColor, setClipOverlappedBorderColor, resetClipOverlappedBorderColor)

    IMPLEMENTATION(whiteKeyColor, whiteKeyColor, setWhiteKeyColor, resetWhiteKeyColor)
    IMPLEMENTATION(blackKeyColor, blackKeyColor, setBlackKeyColor, resetBlackKeyColor)
    IMPLEMENTATION(whiteKeyTextColor, whiteKeyTextColor, setWhiteKeyTextColor, resetWhiteKeyTextColor)
    IMPLEMENTATION(blackKeyTextColor, blackKeyTextColor, setBlackKeyTextColor, resetBlackKeyTextColor)

    IMPLEMENTATION(noteSelectedBorderColor, noteSelectedBorderColor, setNoteSelectedBorderColor, resetNoteSelectedBorderColor)
    IMPLEMENTATION(noteOverlappedBorderColor, noteOverlappedBorderColor, setNoteOverlappedBorderColor, resetNoteOverlappedBorderColor)
    IMPLEMENTATION(noteSecondaryTextColor, noteSecondaryTextColor, setNoteSecondaryTextColor, resetNoteSecondaryTextColor)

    IMPLEMENTATION(phonemeMarkerColor, phonemeMarkerColor, setPhonemeMarkerColor, resetPhonemeMarkerColor)
    IMPLEMENTATION(phonemeEditedMarkerColor, phonemeEditedMarkerColor, setPhonemeEditedMarkerColor, resetPhonemeEditedMarkerColor)
    IMPLEMENTATION(sequenceBoundaryColor, sequenceBoundaryColor, setSequenceBoundaryColor, resetSequenceBoundaryColor)

    IMPLEMENTATION(parameterCurveColor, parameterCurveColor, setParameterCurveColor, resetParameterCurveColor)
    IMPLEMENTATION(parameterDimmedCurveColor, parameterDimmedCurveColor, setParameterDimmedCurveColor, resetParameterDimmedCurveColor)
    IMPLEMENTATION(parameterBaselineColor, parameterBaselineColor, setParameterBaselineColor, resetParameterBaselineColor)
    IMPLEMENTATION(parameterSelectedAnchorBorderColor, parameterSelectedAnchorBorderColor, setParameterSelectedAnchorBorderColor, resetParameterSelectedAnchorBorderColor)

    IMPLEMENTATION(dynamicMixingBoundaryLineColor, dynamicMixingBoundaryLineColor, setDynamicMixingBoundaryLineColor, resetDynamicMixingBoundaryLineColor)
    IMPLEMENTATION(dynamicMixingAnchorLineColor, dynamicMixingAnchorLineColor, setDynamicMixingAnchorLineColor, resetDynamicMixingAnchorLineColor)
    IMPLEMENTATION(dynamicMixingSelectedAnchorColor, dynamicMixingSelectedAnchorColor, setDynamicMixingSelectedAnchorColor, resetDynamicMixingSelectedAnchorColor)

    IMPLEMENTATION(itemSelectedColorChange, itemSelectedColorChange, setItemSelectedColorChange, resetItemSelectedColorChange)
    IMPLEMENTATION(clipSelectedColorChange, clipSelectedColorChange, setClipSelectedColorChange, resetClipSelectedColorChange)
    IMPLEMENTATION(clipThumbnailColorChange, clipThumbnailColorChange, setClipThumbnailColorChange, resetClipThumbnailColorChange)
    IMPLEMENTATION(noteSelectedColorChange, noteSelectedColorChange, setNoteSelectedColorChange, resetNoteSelectedColorChange)
    IMPLEMENTATION(noteTransparentColorChange, noteTransparentColorChange, setNoteTransparentColorChange, resetNoteTransparentColorChange)
    IMPLEMENTATION(noteTransparentTextColorChange, noteTransparentTextColorChange, setNoteTransparentTextColorChange, resetNoteTransparentTextColorChange)
    IMPLEMENTATION(noteOverlayTrackColorChange, noteOverlayTrackColorChange, setNoteOverlayTrackColorChange, resetNoteOverlayTrackColorChange)
    IMPLEMENTATION(parameterFillColorChange, parameterFillColorChange, setParameterFillColorChange, resetParameterFillColorChange)
    IMPLEMENTATION(parameterDimmedFillColorChange, parameterDimmedFillColorChange, setParameterDimmedFillColorChange, resetParameterDimmedFillColorChange)
    IMPLEMENTATION(parameterSelectionFillColorChange, parameterSelectionFillColorChange, setParameterSelectionFillColorChange, resetParameterSelectionFillColorChange)

}

#include "moc_Palette.cpp"
