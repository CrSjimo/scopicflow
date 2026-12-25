#ifndef SCOPIC_FLOW_PALETTE_H
#define SCOPIC_FLOW_PALETTE_H

#include <QObject>
#include <qqmlintegration.h>
#include <QSharedDataPointer>

#include <SVSCraftQuick/AttachedPropertyPropagator.h>

#include <ScopicFlowCore/ScopicFlowCoreGlobal.h>

namespace SVS {
    class ColorChange;
}

namespace sflow {

    class PalettePrivate;

    class SCOPIC_FLOW_CORE_EXPORT Palette : public SVS::AttachedPropertyPropagator {
        Q_OBJECT
        QML_NAMED_ELEMENT(SFPalette)
        QML_ATTACHED(Palette)
        QML_UNCREATABLE("")

        Q_PROPERTY(QColor timelineBackgroundColor READ timelineBackgroundColor WRITE setTimelineBackgroundColor RESET resetTimelineBackgroundColor NOTIFY timelineBackgroundColorChanged)
        Q_PROPERTY(QColor timelineTextColor READ timelineTextColor WRITE setTimelineTextColor RESET resetTimelineTextColor NOTIFY timelineTextColorChanged)
        Q_PROPERTY(QColor timelineMajorTickColor READ timelineMajorTickColor WRITE setTimelineMajorTickColor RESET resetTimelineMajorTickColor NOTIFY timelineMajorTickColorChanged)
        Q_PROPERTY(QColor timelineMinorTickColor READ timelineMinorTickColor WRITE setTimelineMinorTickColor RESET resetTimelineMinorTickColor NOTIFY timelineMinorTickColorChanged)
        Q_PROPERTY(QColor loopColor READ loopColor WRITE setLoopColor RESET resetLoopColor NOTIFY loopColorChanged)
        Q_PROPERTY(QColor loopFlagFillColor READ loopFlagFillColor WRITE setLoopFlagFillColor RESET resetLoopFlagFillColor NOTIFY loopFlagFillColorChanged)
        Q_PROPERTY(QColor timelineZoomSelectionColor READ timelineZoomSelectionColor WRITE setTimelineZoomSelectionColor RESET resetTimelineZoomSelectionColor NOTIFY timelineZoomSelectionColorChanged)

        Q_PROPERTY(QColor levelMeterColor READ levelMeterColor WRITE setLevelMeterColor RESET resetLevelMeterColor NOTIFY levelMeterColorChanged)

        Q_PROPERTY(QColor arrangementBackgroundColor READ arrangementBackgroundColor WRITE setArrangementBackgroundColor RESET resetArrangementBackgroundColor NOTIFY arrangementBackgroundColorChanged)
        Q_PROPERTY(QColor trackDividerColor READ trackDividerColor WRITE setTrackDividerColor RESET resetTrackDividerColor NOTIFY trackDividerColorChanged)
        Q_PROPERTY(QColor trackListBackgroundColor READ trackListBackgroundColor WRITE setTrackListBackgroundColor RESET resetTrackListBackgroundColor NOTIFY trackListBackgroundColorChanged)
        Q_PROPERTY(QColor trackListItemBackgroundColor READ trackListItemBackgroundColor WRITE setTrackListItemBackgroundColor RESET resetTrackListItemBackgroundColor NOTIFY trackListItemBackgroundColorChanged)
        Q_PROPERTY(QColor mixerBackgroundColor READ mixerBackgroundColor WRITE setMixerBackgroundColor RESET resetMixerBackgroundColor NOTIFY mixerBackgroundColorChanged)
        Q_PROPERTY(QColor mixerItemBackgroundColor READ mixerItemBackgroundColor WRITE setMixerItemBackgroundColor RESET resetMixerItemBackgroundColor NOTIFY mixerItemBackgroundColorChanged)
        Q_PROPERTY(QColor mixerMinorTickColor READ mixerMinorTickColor WRITE setMixerMinorTickColor RESET resetMixerMinorTickColor NOTIFY mixerMinorTickColorChanged)
        Q_PROPERTY(QColor additionalTrackBackgroundColor READ additionalTrackBackgroundColor WRITE setAdditionalTrackBackgroundColor RESET resetAdditionalTrackBackgroundColor NOTIFY additionalTrackBackgroundColorChanged)
        Q_PROPERTY(QColor labelBackgroundColor READ labelBackgroundColor WRITE setLabelBackgroundColor RESET resetLabelBackgroundColor NOTIFY labelBackgroundColorChanged)

        Q_PROPERTY(QColor editAreaPrimaryColor READ editAreaPrimaryColor WRITE setEditAreaPrimaryColor RESET resetEditAreaPrimaryColor NOTIFY editAreaPrimaryColorChanged)
        Q_PROPERTY(QColor editAreaSecondaryColor READ editAreaSecondaryColor WRITE setEditAreaSecondaryColor RESET resetEditAreaSecondaryColor NOTIFY editAreaSecondaryColorChanged)
        Q_PROPERTY(QColor editAreaPrimaryHighlightColor READ editAreaPrimaryHighlightColor WRITE setEditAreaPrimaryHighlightColor RESET resetEditAreaPrimaryHighlightColor NOTIFY editAreaPrimaryHighlightColorChanged)
        Q_PROPERTY(QColor editAreaSecondaryHighlightColor READ editAreaSecondaryHighlightColor WRITE setEditAreaSecondaryHighlightColor RESET resetEditAreaSecondaryHighlightColor NOTIFY editAreaSecondaryHighlightColorChanged)
        Q_PROPERTY(QColor pianoRollOctaveLineColor READ pianoRollOctaveLineColor WRITE setPianoRollOctaveLineColor RESET resetPianoRollOctaveLineColor NOTIFY pianoRollOctaveLineColorChanged)
        Q_PROPERTY(QColor clavierKeyActiveColor READ clavierKeyActiveColor WRITE setClavierKeyActiveColor RESET resetClavierKeyActiveColor NOTIFY clavierKeyActiveColorChanged)

        Q_PROPERTY(QColor playheadPrimaryColor READ playheadPrimaryColor WRITE setPlayheadPrimaryColor RESET resetPlayheadPrimaryColor NOTIFY playheadPrimaryColorChanged)
        Q_PROPERTY(QColor playheadSecondaryColor READ playheadSecondaryColor WRITE setPlayheadSecondaryColor RESET resetPlayheadSecondaryColor NOTIFY playheadSecondaryColorChanged)
        Q_PROPERTY(QColor cursorIndicatorColor READ cursorIndicatorColor WRITE setCursorIndicatorColor RESET resetCursorIndicatorColor NOTIFY cursorIndicatorColorChanged)
        Q_PROPERTY(QColor scissorIndicatorColor READ scissorIndicatorColor WRITE setScissorIndicatorColor RESET resetScissorIndicatorColor NOTIFY scissorIndicatorColorChanged)
        Q_PROPERTY(QColor marqueeBorderColor READ marqueeBorderColor WRITE setMarqueeBorderColor RESET resetMarqueeBorderColor NOTIFY marqueeBorderColorChanged)
        Q_PROPERTY(QColor marqueeFillColor READ marqueeFillColor WRITE setMarqueeFillColor RESET resetMarqueeFillColor NOTIFY marqueeFillColorChanged)

        Q_PROPERTY(QColor scalePrimaryColor READ scalePrimaryColor WRITE setScalePrimaryColor RESET resetScalePrimaryColor NOTIFY scalePrimaryColorChanged)
        Q_PROPERTY(QColor scaleSecondaryColor READ scaleSecondaryColor WRITE setScaleSecondaryColor RESET resetScaleSecondaryColor NOTIFY scaleSecondaryColorChanged)
        Q_PROPERTY(QColor scaleTertiaryColor READ scaleTertiaryColor WRITE setScaleTertiaryColor RESET resetScaleTertiaryColor NOTIFY scaleTertiaryColorChanged)

        Q_PROPERTY(QColor levelLowColor READ levelLowColor WRITE setLevelLowColor RESET resetLevelLowColor NOTIFY levelLowColorChanged)
        Q_PROPERTY(QColor levelMediumColor READ levelMediumColor WRITE setLevelMediumColor RESET resetLevelMediumColor NOTIFY levelMediumColorChanged)
        Q_PROPERTY(QColor levelHighColor READ levelHighColor WRITE setLevelHighColor RESET resetLevelHighColor NOTIFY levelHighColorChanged)

        Q_PROPERTY(QColor muteColor READ muteColor WRITE setMuteColor RESET resetMuteColor NOTIFY muteColorChanged)
        Q_PROPERTY(QColor soloColor READ soloColor WRITE setSoloColor RESET resetSoloColor NOTIFY soloColorChanged)
        Q_PROPERTY(QColor routeColor READ routeColor WRITE setRouteColor RESET resetRouteColor NOTIFY routeColorChanged)
        Q_PROPERTY(QColor clipMuteColor READ clipMuteColor WRITE setClipMuteColor RESET resetClipMuteColor NOTIFY clipMuteColorChanged)
        Q_PROPERTY(QColor clipSelectedBorderColor READ clipSelectedBorderColor WRITE setClipSelectedBorderColor RESET resetClipSelectedBorderColor NOTIFY clipSelectedBorderColorChanged)
        Q_PROPERTY(QColor clipOverlappedBorderColor READ clipOverlappedBorderColor WRITE setClipOverlappedBorderColor RESET resetClipOverlappedBorderColor NOTIFY clipOverlappedBorderColorChanged)

        Q_PROPERTY(QColor whiteKeyColor READ whiteKeyColor WRITE setWhiteKeyColor RESET resetWhiteKeyColor NOTIFY whiteKeyColorChanged)
        Q_PROPERTY(QColor blackKeyColor READ blackKeyColor WRITE setBlackKeyColor RESET resetBlackKeyColor NOTIFY blackKeyColorChanged)
        Q_PROPERTY(QColor whiteKeyTextColor READ whiteKeyTextColor WRITE setWhiteKeyTextColor RESET resetWhiteKeyTextColor NOTIFY whiteKeyTextColorChanged)
        Q_PROPERTY(QColor blackKeyTextColor READ blackKeyTextColor WRITE setBlackKeyTextColor RESET resetBlackKeyTextColor NOTIFY blackKeyTextColorChanged)

        Q_PROPERTY(QColor noteSelectedBorderColor READ noteSelectedBorderColor WRITE setNoteSelectedBorderColor RESET resetNoteSelectedBorderColor NOTIFY noteSelectedBorderColorChanged)
        Q_PROPERTY(QColor noteOverlappedBorderColor READ noteOverlappedBorderColor WRITE setNoteOverlappedBorderColor RESET resetNoteOverlappedBorderColor NOTIFY noteOverlappedBorderColorChanged)
        Q_PROPERTY(QColor noteSecondaryTextColor READ noteSecondaryTextColor WRITE setNoteSecondaryTextColor RESET resetNoteSecondaryTextColor NOTIFY noteSecondaryTextColorChanged)

        Q_PROPERTY(QColor phonemeMarkerColor READ phonemeMarkerColor WRITE setPhonemeMarkerColor RESET resetPhonemeMarkerColor NOTIFY phonemeMarkerColorChanged)
        Q_PROPERTY(QColor phonemeEditedMarkerColor READ phonemeEditedMarkerColor WRITE setPhonemeEditedMarkerColor RESET resetPhonemeEditedMarkerColor NOTIFY phonemeEditedMarkerColorChanged)
        Q_PROPERTY(QColor sequenceBoundaryColor READ sequenceBoundaryColor WRITE setSequenceBoundaryColor RESET resetSequenceBoundaryColor NOTIFY sequenceBoundaryColorChanged)

        Q_PROPERTY(QColor parameterCurveColor READ parameterCurveColor WRITE setParameterCurveColor RESET resetParameterCurveColor NOTIFY parameterCurveColorChanged)
        Q_PROPERTY(QColor parameterDimmedCurveColor READ parameterDimmedCurveColor WRITE setParameterDimmedCurveColor RESET resetParameterDimmedCurveColor NOTIFY parameterDimmedCurveColorChanged)
        Q_PROPERTY(QColor parameterBaselineColor READ parameterBaselineColor WRITE setParameterBaselineColor RESET resetParameterBaselineColor NOTIFY parameterBaselineColorChanged)
        Q_PROPERTY(QColor parameterSelectedAnchorBorderColor READ parameterSelectedAnchorBorderColor WRITE setParameterSelectedAnchorBorderColor RESET resetParameterSelectedAnchorBorderColor NOTIFY parameterSelectedAnchorBorderColorChanged)

        Q_PROPERTY(QColor dynamicMixingBoundaryLineColor READ dynamicMixingBoundaryLineColor WRITE setDynamicMixingBoundaryLineColor RESET resetDynamicMixingBoundaryLineColor NOTIFY dynamicMixingBoundaryLineColorChanged)
        Q_PROPERTY(QColor dynamicMixingAnchorLineColor READ dynamicMixingAnchorLineColor WRITE setDynamicMixingAnchorLineColor RESET resetDynamicMixingAnchorLineColor NOTIFY dynamicMixingAnchorLineColorChanged)
        Q_PROPERTY(QColor dynamicMixingSelectedAnchorColor READ dynamicMixingSelectedAnchorColor WRITE setDynamicMixingSelectedAnchorColor RESET resetDynamicMixingSelectedAnchorColor NOTIFY dynamicMixingSelectedAnchorColorChanged)

        Q_PROPERTY(SVS::ColorChange itemSelectedColorChange READ itemSelectedColorChange WRITE setItemSelectedColorChange RESET resetItemSelectedColorChange NOTIFY itemSelectedColorChangeChanged)
        Q_PROPERTY(SVS::ColorChange clipSelectedColorChange READ clipSelectedColorChange WRITE setClipSelectedColorChange RESET resetClipSelectedColorChange NOTIFY clipSelectedColorChangeChanged)
        Q_PROPERTY(SVS::ColorChange clipThumbnailColorChange READ clipThumbnailColorChange WRITE setClipThumbnailColorChange RESET resetClipThumbnailColorChange NOTIFY clipThumbnailColorChangeChanged)
        Q_PROPERTY(SVS::ColorChange noteSelectedColorChange READ noteSelectedColorChange WRITE setNoteSelectedColorChange RESET resetNoteSelectedColorChange NOTIFY noteSelectedColorChangeChanged)
        Q_PROPERTY(SVS::ColorChange noteTransparentColorChange READ noteTransparentColorChange WRITE setNoteTransparentColorChange RESET resetNoteTransparentColorChange NOTIFY noteTransparentColorChangeChanged)
        Q_PROPERTY(SVS::ColorChange noteTransparentTextColorChange READ noteTransparentTextColorChange WRITE setNoteTransparentTextColorChange RESET resetNoteTransparentTextColorChange NOTIFY noteTransparentTextColorChangeChanged)
        Q_PROPERTY(SVS::ColorChange noteOverlayTrackColorChange READ noteOverlayTrackColorChange WRITE setNoteOverlayTrackColorChange RESET resetNoteOverlayTrackColorChange NOTIFY noteOverlayTrackColorChangeChanged)
        Q_PROPERTY(SVS::ColorChange parameterFillColorChange READ parameterFillColorChange WRITE setParameterFillColorChange RESET resetParameterFillColorChange NOTIFY parameterFillColorChangeChanged)
        Q_PROPERTY(SVS::ColorChange parameterDimmedFillColorChange READ parameterDimmedFillColorChange WRITE setParameterDimmedFillColorChange RESET resetParameterDimmedFillColorChange NOTIFY parameterDimmedFillColorChangeChanged)
        Q_PROPERTY(SVS::ColorChange parameterSelectionFillColorChange READ parameterSelectionFillColorChange WRITE setParameterSelectionFillColorChange RESET resetParameterSelectionFillColorChange NOTIFY parameterSelectionFillColorChangeChanged)

    public:
        ~Palette() override;

        static Palette *qmlAttachedProperties(QObject *object);
        static Palette *defaultPalette();
        static Palette *get(QObject *object);

        QColor timelineBackgroundColor() const;
        void setTimelineBackgroundColor(const QColor &timelineBackgroundColor);
        void resetTimelineBackgroundColor();

        QColor timelineTextColor() const;
        void setTimelineTextColor(const QColor &timelineTextColor);
        void resetTimelineTextColor();

        QColor timelineMajorTickColor() const;
        void setTimelineMajorTickColor(const QColor &timelineMajorTickColor);
        void resetTimelineMajorTickColor();

        QColor timelineMinorTickColor() const;
        void setTimelineMinorTickColor(const QColor &timelineMinorTickColor);
        void resetTimelineMinorTickColor();

        QColor loopColor() const;
        void setLoopColor(const QColor &loopColor);
        void resetLoopColor();

        QColor loopFlagFillColor() const;
        void setLoopFlagFillColor(const QColor &loopFlagFillColor);
        void resetLoopFlagFillColor();

        QColor timelineZoomSelectionColor() const;
        void setTimelineZoomSelectionColor(const QColor &timelineZoomSelectionColor);
        void resetTimelineZoomSelectionColor();

        QColor levelMeterColor() const;
        void setLevelMeterColor(const QColor &levelMeterColor);
        void resetLevelMeterColor();

        QColor arrangementBackgroundColor() const;
        void setArrangementBackgroundColor(const QColor &arrangementBackgroundColor);
        void resetArrangementBackgroundColor();

        QColor trackDividerColor() const;
        void setTrackDividerColor(const QColor &trackDividerColor);
        void resetTrackDividerColor();

        QColor trackListBackgroundColor() const;
        void setTrackListBackgroundColor(const QColor &trackListBackgroundColor);
        void resetTrackListBackgroundColor();

        QColor trackListItemBackgroundColor() const;
        void setTrackListItemBackgroundColor(const QColor &trackListItemBackgroundColor);
        void resetTrackListItemBackgroundColor();

        QColor mixerBackgroundColor() const;
        void setMixerBackgroundColor(const QColor &mixerBackgroundColor);
        void resetMixerBackgroundColor();

        QColor mixerItemBackgroundColor() const;
        void setMixerItemBackgroundColor(const QColor &mixerItemBackgroundColor);
        void resetMixerItemBackgroundColor();

        QColor mixerMinorTickColor() const;
        void setMixerMinorTickColor(const QColor &mixerMinorTickColor);
        void resetMixerMinorTickColor();

        QColor additionalTrackBackgroundColor() const;
        void setAdditionalTrackBackgroundColor(const QColor &additionalTrackBackgroundColor);
        void resetAdditionalTrackBackgroundColor();

        QColor labelBackgroundColor() const;
        void setLabelBackgroundColor(const QColor &labelBackgroundColor);
        void resetLabelBackgroundColor();

        QColor editAreaPrimaryColor() const;
        void setEditAreaPrimaryColor(const QColor &editAreaPrimaryColor);
        void resetEditAreaPrimaryColor();

        QColor editAreaSecondaryColor() const;
        void setEditAreaSecondaryColor(const QColor &editAreaSecondaryColor);
        void resetEditAreaSecondaryColor();

        QColor editAreaPrimaryHighlightColor() const;
        void setEditAreaPrimaryHighlightColor(const QColor &editAreaPrimaryHighlightColor);
        void resetEditAreaPrimaryHighlightColor();

        QColor editAreaSecondaryHighlightColor() const;
        void setEditAreaSecondaryHighlightColor(const QColor &editAreaSecondaryHighlightColor);
        void resetEditAreaSecondaryHighlightColor();

        QColor pianoRollOctaveLineColor() const;
        void setPianoRollOctaveLineColor(const QColor &pianoRollOctaveLineColor);
        void resetPianoRollOctaveLineColor();

        QColor clavierKeyActiveColor() const;
        void setClavierKeyActiveColor(const QColor &clavierKeyActiveColor);
        void resetClavierKeyActiveColor();

        QColor playheadPrimaryColor() const;
        void setPlayheadPrimaryColor(const QColor &playheadPrimaryColor);
        void resetPlayheadPrimaryColor();

        QColor playheadSecondaryColor() const;
        void setPlayheadSecondaryColor(const QColor &playheadSecondaryColor);
        void resetPlayheadSecondaryColor();

        QColor cursorIndicatorColor() const;
        void setCursorIndicatorColor(const QColor &cursorIndicatorColor);
        void resetCursorIndicatorColor();

        QColor scissorIndicatorColor() const;
        void setScissorIndicatorColor(const QColor &scissorIndicatorColor);
        void resetScissorIndicatorColor();

        QColor marqueeBorderColor() const;
        void setMarqueeBorderColor(const QColor &marqueeBorderColor);
        void resetMarqueeBorderColor();

        QColor marqueeFillColor() const;
        void setMarqueeFillColor(const QColor &marqueeFillColor);
        void resetMarqueeFillColor();

        QColor scalePrimaryColor() const;
        void setScalePrimaryColor(const QColor &scalePrimaryColor);
        void resetScalePrimaryColor();

        QColor scaleSecondaryColor() const;
        void setScaleSecondaryColor(const QColor &scaleSecondaryColor);
        void resetScaleSecondaryColor();

        QColor scaleTertiaryColor() const;
        void setScaleTertiaryColor(const QColor &scaleTertiaryColor);
        void resetScaleTertiaryColor();

        QColor levelLowColor() const;
        void setLevelLowColor(const QColor &levelLowColor);
        void resetLevelLowColor();

        QColor levelMediumColor() const;
        void setLevelMediumColor(const QColor &levelMediumColor);
        void resetLevelMediumColor();

        QColor levelHighColor() const;
        void setLevelHighColor(const QColor &levelHighColor);
        void resetLevelHighColor();

        QColor muteColor() const;
        void setMuteColor(const QColor &muteColor);
        void resetMuteColor();

        QColor soloColor() const;
        void setSoloColor(const QColor &soloColor);
        void resetSoloColor();

        QColor routeColor() const;
        void setRouteColor(const QColor &routeColor);
        void resetRouteColor();

        QColor clipMuteColor() const;
        void setClipMuteColor(const QColor &clipMuteColor);
        void resetClipMuteColor();

        QColor clipSelectedBorderColor() const;
        void setClipSelectedBorderColor(const QColor &clipSelectedBorderColor);
        void resetClipSelectedBorderColor();

        QColor clipOverlappedBorderColor() const;
        void setClipOverlappedBorderColor(const QColor &clipOverlappedBorderColor);
        void resetClipOverlappedBorderColor();

        QColor whiteKeyColor() const;
        void setWhiteKeyColor(const QColor &whiteKeyColor);
        void resetWhiteKeyColor();

        QColor blackKeyColor() const;
        void setBlackKeyColor(const QColor &blackKeyColor);
        void resetBlackKeyColor();

        QColor whiteKeyTextColor() const;
        void setWhiteKeyTextColor(const QColor &whiteKeyTextColor);
        void resetWhiteKeyTextColor();

        QColor blackKeyTextColor() const;
        void setBlackKeyTextColor(const QColor &blackKeyTextColor);
        void resetBlackKeyTextColor();

        QColor noteSelectedBorderColor() const;
        void setNoteSelectedBorderColor(const QColor &noteSelectedBorderColor);
        void resetNoteSelectedBorderColor();

        QColor noteOverlappedBorderColor() const;
        void setNoteOverlappedBorderColor(const QColor &noteOverlappedBorderColor);
        void resetNoteOverlappedBorderColor();

        QColor noteSecondaryTextColor() const;
        void setNoteSecondaryTextColor(const QColor &noteSecondaryTextColor);
        void resetNoteSecondaryTextColor();

        QColor phonemeMarkerColor() const;
        void setPhonemeMarkerColor(const QColor &phonemeMarkerColor);
        void resetPhonemeMarkerColor();

        QColor phonemeEditedMarkerColor() const;
        void setPhonemeEditedMarkerColor(const QColor &phonemeEditedMarkerColor);
        void resetPhonemeEditedMarkerColor();

        QColor sequenceBoundaryColor() const;
        void setSequenceBoundaryColor(const QColor &sequenceBoundaryColor);
        void resetSequenceBoundaryColor();

        QColor parameterCurveColor() const;
        void setParameterCurveColor(const QColor &parameterCurveColor);
        void resetParameterCurveColor();

        QColor parameterDimmedCurveColor() const;
        void setParameterDimmedCurveColor(const QColor &parameterDimmedCurveColor);
        void resetParameterDimmedCurveColor();

        QColor parameterBaselineColor() const;
        void setParameterBaselineColor(const QColor &parameterBaselineColor);
        void resetParameterBaselineColor();

        QColor parameterSelectedAnchorBorderColor() const;
        void setParameterSelectedAnchorBorderColor(const QColor &parameterSelectedAnchorBorderColor);
        void resetParameterSelectedAnchorBorderColor();

        QColor dynamicMixingBoundaryLineColor() const;
        void setDynamicMixingBoundaryLineColor(const QColor &dynamicMixingBoundaryLineColor);
        void resetDynamicMixingBoundaryLineColor();

        QColor dynamicMixingAnchorLineColor() const;
        void setDynamicMixingAnchorLineColor(const QColor &dynamicMixingAnchorLineColor);
        void resetDynamicMixingAnchorLineColor();

        QColor dynamicMixingSelectedAnchorColor() const;
        void setDynamicMixingSelectedAnchorColor(const QColor &dynamicMixingSelectedAnchorColor);
        void resetDynamicMixingSelectedAnchorColor();

        SVS::ColorChange itemSelectedColorChange() const;
        void setItemSelectedColorChange(const SVS::ColorChange &itemSelectedColorChange);
        void resetItemSelectedColorChange();

        SVS::ColorChange clipSelectedColorChange() const;
        void setClipSelectedColorChange(const SVS::ColorChange &clipSelectedColorChange);
        void resetClipSelectedColorChange();

        SVS::ColorChange clipThumbnailColorChange() const;
        void setClipThumbnailColorChange(const SVS::ColorChange &clipThumbnailColorChange);
        void resetClipThumbnailColorChange();

        SVS::ColorChange noteSelectedColorChange() const;
        void setNoteSelectedColorChange(const SVS::ColorChange &noteSelectedColorChange);
        void resetNoteSelectedColorChange();

        SVS::ColorChange noteTransparentColorChange() const;
        void setNoteTransparentColorChange(const SVS::ColorChange &noteTransparentColorChange);
        void resetNoteTransparentColorChange();

        SVS::ColorChange noteTransparentTextColorChange() const;
        void setNoteTransparentTextColorChange(const SVS::ColorChange &noteTransparentTextColorChange);
        void resetNoteTransparentTextColorChange();

        SVS::ColorChange noteOverlayTrackColorChange() const;
        void setNoteOverlayTrackColorChange(const SVS::ColorChange &noteOverlayTrackColorChange);
        void resetNoteOverlayTrackColorChange();

        SVS::ColorChange parameterFillColorChange() const;
        void setParameterFillColorChange(const SVS::ColorChange &parameterFillColorChange);
        void resetParameterFillColorChange();

        SVS::ColorChange parameterDimmedFillColorChange() const;
        void setParameterDimmedFillColorChange(const SVS::ColorChange &parameterDimmedFillColorChange);
        void resetParameterDimmedFillColorChange();

        SVS::ColorChange parameterSelectionFillColorChange() const;
        void setParameterSelectionFillColorChange(const SVS::ColorChange &parameterSelectionFillColorChange);
        void resetParameterSelectionFillColorChange();

    Q_SIGNALS:
        void timelineBackgroundColorChanged();
        void timelineTextColorChanged();
        void timelineMajorTickColorChanged();
        void timelineMinorTickColorChanged();
        void loopColorChanged();
        void loopFlagFillColorChanged();
        void timelineZoomSelectionColorChanged();
        void levelMeterColorChanged();
        void arrangementBackgroundColorChanged();
        void trackDividerColorChanged();
        void trackListBackgroundColorChanged();
        void trackListItemBackgroundColorChanged();
        void mixerBackgroundColorChanged();
        void mixerItemBackgroundColorChanged();
        void mixerMinorTickColorChanged();
        void additionalTrackBackgroundColorChanged();
        void labelBackgroundColorChanged();
        void editAreaPrimaryColorChanged();
        void editAreaSecondaryColorChanged();
        void editAreaPrimaryHighlightColorChanged();
        void editAreaSecondaryHighlightColorChanged();
        void pianoRollOctaveLineColorChanged();
        void clavierKeyActiveColorChanged();
        void playheadPrimaryColorChanged();
        void playheadSecondaryColorChanged();
        void cursorIndicatorColorChanged();
        void scissorIndicatorColorChanged();
        void marqueeBorderColorChanged();
        void marqueeFillColorChanged();
        void scalePrimaryColorChanged();
        void scaleSecondaryColorChanged();
        void scaleTertiaryColorChanged();
        void levelLowColorChanged();
        void levelMediumColorChanged();
        void levelHighColorChanged();
        void muteColorChanged();
        void soloColorChanged();
        void routeColorChanged();
        void clipMuteColorChanged();
        void clipSelectedBorderColorChanged();
        void clipOverlappedBorderColorChanged();
        void whiteKeyColorChanged();
        void blackKeyColorChanged();
        void whiteKeyTextColorChanged();
        void blackKeyTextColorChanged();
        void noteSelectedBorderColorChanged();
        void noteOverlappedBorderColorChanged();
        void noteSecondaryTextColorChanged();
        void phonemeMarkerColorChanged();
        void phonemeEditedMarkerColorChanged();
        void sequenceBoundaryColorChanged();
        void parameterCurveColorChanged();
        void parameterDimmedCurveColorChanged();
        void parameterBaselineColorChanged();
        void parameterSelectedAnchorBorderColorChanged();
        void dynamicMixingBoundaryLineColorChanged();
        void dynamicMixingAnchorLineColorChanged();
        void dynamicMixingSelectedAnchorColorChanged();
        void itemSelectedColorChangeChanged();
        void clipSelectedColorChangeChanged();
        void clipThumbnailColorChangeChanged();
        void noteSelectedColorChangeChanged();
        void noteTransparentColorChangeChanged();
        void noteTransparentTextColorChangeChanged();
        void noteOverlayTrackColorChangeChanged();
        void parameterFillColorChangeChanged();
        void parameterDimmedFillColorChangeChanged();
        void parameterSelectionFillColorChangeChanged();

    protected:
        SVS::AttachedPropertyPropagatorProperties *properties() const override;

    private:
        friend class PalettePrivate;
        QScopedPointer<PalettePrivate> d;
        explicit Palette(QObject *parent = nullptr);
        explicit Palette(QPrivateSignal);
    };

}

#endif //SCOPIC_FLOW_PALETTE_H
