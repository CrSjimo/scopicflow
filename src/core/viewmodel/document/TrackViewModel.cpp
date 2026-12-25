#include "TrackViewModel.h"

#include <limits>

namespace sflow {

    TrackViewModel::TrackViewModel(QObject *parent)
        : QObject(parent), m_mute(false), m_solo(false), m_gain(0.0), m_pan(0.0),
          m_leftLevel(std::numeric_limits<double>::lowest()), m_rightLevel(std::numeric_limits<double>::lowest()),
          m_leftClipping(false), m_rightClipping(false), m_peakLevel(std::numeric_limits<double>::lowest()),
          m_rowHeight(80.0), m_color(Qt::transparent), m_foregroundPrimaryColor(0xfcfcfc),
          m_foregroundSecondaryColor(QColor::fromRgba(0xa0fcfcfc)), m_multiChannelOutput(true),
          m_selected(false), m_itemAction(EditMute | EditSolo | EditName | EditGain | EditPan | AdjustHeight) {
    }

    TrackViewModel::~TrackViewModel() = default;

    QString TrackViewModel::name() const {
        return m_name;
    }

    void TrackViewModel::setName(const QString &name) {
        if (m_name != name) {
            m_name = name;
            Q_EMIT nameChanged();
        }
    }

    bool TrackViewModel::isMute() const {
        return m_mute;
    }

    void TrackViewModel::setMute(bool mute) {
        if (m_mute != mute) {
            m_mute = mute;
            Q_EMIT muteChanged();
        }
    }

    bool TrackViewModel::isSolo() const {
        return m_solo;
    }

    void TrackViewModel::setSolo(bool solo) {
        if (m_solo != solo) {
            m_solo = solo;
            Q_EMIT soloChanged();
        }
    }

    double TrackViewModel::gain() const {
        return m_gain;
    }

    void TrackViewModel::setGain(double gain) {
        if (m_gain != gain) {
            m_gain = gain;
            Q_EMIT gainChanged();
        }
    }

    double TrackViewModel::pan() const {
        return m_pan;
    }

    void TrackViewModel::setPan(double pan) {
        if (m_pan != pan) {
            m_pan = pan;
            Q_EMIT panChanged();
        }
    }

    double TrackViewModel::leftLevel() const {
        return m_leftLevel;
    }

    void TrackViewModel::setLeftLevel(double leftLevel) {
        if (m_leftLevel != leftLevel) {
            m_leftLevel = leftLevel;
            Q_EMIT leftLevelChanged();
        }
    }

    double TrackViewModel::rightLevel() const {
        return m_rightLevel;
    }

    void TrackViewModel::setRightLevel(double rightLevel) {
        if (m_rightLevel != rightLevel) {
            m_rightLevel = rightLevel;
            Q_EMIT rightLevelChanged();
        }
    }

    bool TrackViewModel::isLeftClipping() const {
        return m_leftClipping;
    }

    void TrackViewModel::setLeftClipping(bool clipping) {
        if (m_leftClipping != clipping) {
            m_leftClipping = clipping;
            Q_EMIT leftClippingChanged();
        }
    }

    bool TrackViewModel::isRightClipping() const {
        return m_rightClipping;
    }

    void TrackViewModel::setRightClipping(bool clipping) {
        if (m_rightClipping != clipping) {
            m_rightClipping = clipping;
            Q_EMIT rightClippingChanged();
        }
    }

    double TrackViewModel::peakLevel() const {
        return m_peakLevel;
    }

    void TrackViewModel::setPeakLevel(double peakLevel) {
        if (m_peakLevel != peakLevel) {
            m_peakLevel = peakLevel;
            Q_EMIT peakLevelChanged();
        }
    }

    double TrackViewModel::rowHeight() const {
        return m_rowHeight;
    }

    void TrackViewModel::setRowHeight(double rowHeight) {
        if (m_rowHeight != rowHeight) {
            m_rowHeight = rowHeight;
            Q_EMIT rowHeightChanged();
        }
    }

    QColor TrackViewModel::color() const {
        return m_color;
    }

    void TrackViewModel::setColor(const QColor &color) {
        if (m_color != color) {
            m_color = color;
            Q_EMIT colorChanged();
        }
    }

    QColor TrackViewModel::foregroundPrimaryColor() const {
        return m_foregroundPrimaryColor;
    }

    void TrackViewModel::setForegroundPrimaryColor(const QColor &color) {
        if (m_foregroundPrimaryColor != color) {
            m_foregroundPrimaryColor = color;
            Q_EMIT foregroundPrimaryColorChanged();
        }
    }

    QColor TrackViewModel::foregroundSecondaryColor() const {
        return m_foregroundSecondaryColor;
    }

    void TrackViewModel::setForegroundSecondaryColor(const QColor &color) {
        if (m_foregroundSecondaryColor != color) {
            m_foregroundSecondaryColor = color;
            Q_EMIT foregroundSecondaryColorChanged();
        }
    }

    bool TrackViewModel::multiChannelOutput() const {
        return m_multiChannelOutput;
    }

    void TrackViewModel::setMultiChannelOutput(bool enabled) {
        if (m_multiChannelOutput != enabled) {
            m_multiChannelOutput = enabled;
            Q_EMIT multiChannelOutputChanged();
        }
    }

    bool TrackViewModel::isSelected() const {
        return m_selected;
    }

    void TrackViewModel::setSelected(bool selected) {
        if (m_selected != selected) {
            m_selected = selected;
            Q_EMIT selectedChanged();
        }
    }

    TrackViewModel::ItemAction TrackViewModel::itemAction() const {
        return m_itemAction;
    }

    void TrackViewModel::setItemAction(ItemAction itemAction) {
        if (m_itemAction != itemAction) {
            m_itemAction = itemAction;
            Q_EMIT itemActionChanged();
        }
    }

}
