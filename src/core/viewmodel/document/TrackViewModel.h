#ifndef SCOPIC_FLOW_TRACKVIEWMODEL_H
#define SCOPIC_FLOW_TRACKVIEWMODEL_H

#include <QColor>
#include <QFlags>
#include <QObject>
#include <qqmlintegration.h>

#include <ScopicFlowCore/ScopicFlowCoreGlobal.h>

namespace sflow {

    class SCOPIC_FLOW_CORE_EXPORT TrackViewModel : public QObject {
        Q_OBJECT
        QML_ELEMENT
        Q_PROPERTY(QString name READ name WRITE setName NOTIFY nameChanged)
        Q_PROPERTY(bool mute READ isMute WRITE setMute NOTIFY muteChanged)
        Q_PROPERTY(bool solo READ isSolo WRITE setSolo NOTIFY soloChanged)
        Q_PROPERTY(double gain READ gain WRITE setGain NOTIFY gainChanged)
        Q_PROPERTY(double pan READ pan WRITE setPan NOTIFY panChanged)
        Q_PROPERTY(double leftLevel READ leftLevel WRITE setLeftLevel NOTIFY leftLevelChanged)
        Q_PROPERTY(double rightLevel READ rightLevel WRITE setRightLevel NOTIFY rightLevelChanged)
        Q_PROPERTY(bool leftClipping READ isLeftClipping WRITE setLeftClipping NOTIFY leftClippingChanged)
        Q_PROPERTY(bool rightClipping READ isRightClipping WRITE setRightClipping NOTIFY rightClippingChanged)
        Q_PROPERTY(double peakLevel READ peakLevel WRITE setPeakLevel NOTIFY peakLevelChanged)
        Q_PROPERTY(double rowHeight READ rowHeight WRITE setRowHeight NOTIFY rowHeightChanged)
        Q_PROPERTY(QColor color READ color WRITE setColor NOTIFY colorChanged)
        Q_PROPERTY(QColor foregroundPrimaryColor READ foregroundPrimaryColor WRITE setForegroundPrimaryColor NOTIFY foregroundPrimaryColorChanged)
        Q_PROPERTY(QColor foregroundSecondaryColor READ foregroundSecondaryColor WRITE setForegroundSecondaryColor NOTIFY foregroundSecondaryColorChanged)
        Q_PROPERTY(bool multiChannelOutput READ multiChannelOutput WRITE setMultiChannelOutput NOTIFY multiChannelOutputChanged)
        Q_PROPERTY(bool selected READ isSelected WRITE setSelected NOTIFY selectedChanged)
        Q_PROPERTY(ItemAction itemAction READ itemAction WRITE setItemAction NOTIFY itemActionChanged)
    public:
        explicit TrackViewModel(QObject *parent = nullptr);
        ~TrackViewModel() override;

        QString name() const;
        void setName(const QString &name);

        bool isMute() const;
        void setMute(bool mute);

        bool isSolo() const;
        void setSolo(bool solo);

        double gain() const;
        void setGain(double gain);

        double pan() const;
        void setPan(double pan);

        double leftLevel() const;
        void setLeftLevel(double leftLevel);

        double rightLevel() const;
        void setRightLevel(double rightLevel);

        bool isLeftClipping() const;
        void setLeftClipping(bool clipping);

        bool isRightClipping() const;
        void setRightClipping(bool clipping);

        double peakLevel() const;
        void setPeakLevel(double peakLevel);

        double rowHeight() const;
        void setRowHeight(double rowHeight);

        QColor color() const;
        void setColor(const QColor &color);

        QColor foregroundPrimaryColor() const;
        void setForegroundPrimaryColor(const QColor &color);

        QColor foregroundSecondaryColor() const;
        void setForegroundSecondaryColor(const QColor &color);

        bool multiChannelOutput() const;
        void setMultiChannelOutput(bool enabled);

        bool isSelected() const;
        void setSelected(bool selected);

        enum ItemActionFlag {
            EditMute = 0x1,
            EditSolo = 0x2,
            EditName = 0x4,
            EditGain = 0x8,
            EditPan = 0x10,
            AdjustHeight = 0x20,
            EditMultiChannelOutput = 0x40,
        };
        Q_DECLARE_FLAGS(ItemAction, ItemActionFlag)
        Q_FLAG(ItemAction)

        ItemAction itemAction() const;
        void setItemAction(ItemAction itemAction);

    Q_SIGNALS:
        void nameChanged();
        void muteChanged();
        void soloChanged();
        void gainChanged();
        void panChanged();
        void leftLevelChanged();
        void rightLevelChanged();
        void leftClippingChanged();
        void rightClippingChanged();
        void peakLevelChanged();
        void rowHeightChanged();
        void colorChanged();
        void foregroundPrimaryColorChanged();
        void foregroundSecondaryColorChanged();
        void multiChannelOutputChanged();
        void selectedChanged();
        void itemActionChanged();

    private:
        QString m_name;
        bool m_mute;
        bool m_solo;
        double m_gain;
        double m_pan;
        double m_leftLevel;
        double m_rightLevel;
        bool m_leftClipping;
        bool m_rightClipping;
        double m_peakLevel;
        double m_rowHeight;
        QColor m_color;
        QColor m_foregroundPrimaryColor;
        QColor m_foregroundSecondaryColor;
        bool m_multiChannelOutput;
        bool m_selected;
        ItemAction m_itemAction;
    };
    Q_DECLARE_OPERATORS_FOR_FLAGS(TrackViewModel::ItemAction)

}

#endif //SCOPIC_FLOW_TRACKVIEWMODEL_H
