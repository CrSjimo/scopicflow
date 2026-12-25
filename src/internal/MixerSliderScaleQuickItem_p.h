#ifndef SCOPIC_FLOW_MIXERSLIDERSCALEQUICKITEM_P_H
#define SCOPIC_FLOW_MIXERSLIDERSCALEQUICKITEM_P_H

#include <QColor>
#include <QFont>
#include <QQuickItem>

namespace sflow {

    class MixerSliderScaleQuickItem : public QQuickItem {
        Q_OBJECT
        QML_NAMED_ELEMENT(MixerSliderScale)
        Q_PROPERTY(QColor color READ color WRITE setColor NOTIFY colorChanged)
        Q_PROPERTY(QColor minorColor READ minorColor WRITE setMinorColor NOTIFY minorColorChanged)
        Q_PROPERTY(QFont font READ font WRITE setFont NOTIFY fontChanged)
    public:
        explicit MixerSliderScaleQuickItem(QQuickItem *parent = nullptr);
        ~MixerSliderScaleQuickItem() override;

        QColor color() const;
        void setColor(const QColor &color);

        QColor minorColor() const;
        void setMinorColor(const QColor &minorColor);

        QFont font() const;
        void setFont(const QFont &font);

    Q_SIGNALS:
        void colorChanged();
        void minorColorChanged();
        void fontChanged();

    protected:
        void geometryChange(const QRectF &newGeometry, const QRectF &oldGeometry) override;
        QSGNode *updatePaintNode(QSGNode *oldNode, UpdatePaintNodeData *) override;

    private:
        QColor m_color{Qt::white};
        QColor m_minorColor;
        QFont m_font;
    };

}

#endif // SCOPIC_FLOW_MIXERSLIDERSCALEQUICKITEM_P_H
