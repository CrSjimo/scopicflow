#ifndef SCOPIC_FLOW_TIMELINESCALEQUICKITEM_P_H
#define SCOPIC_FLOW_TIMELINESCALEQUICKITEM_P_H

#include <QQuickItem>

namespace sflow {

    class TimeViewModel;
    class TimeLayoutViewModel;

    class TimelineScaleQuickItemPrivate;

    class TimelineScaleQuickItem : public QQuickItem {
        Q_OBJECT
        QML_NAMED_ELEMENT(TimelineScale)
        Q_PROPERTY(TimeViewModel *timeViewModel READ timeViewModel WRITE setTimeViewModel NOTIFY timeViewModelChanged)
        Q_PROPERTY(TimeLayoutViewModel *timeLayoutViewModel READ timeLayoutViewModel WRITE setTimeLayoutViewModel NOTIFY timeLayoutViewModelChanged)
        Q_PROPERTY(QColor color READ color WRITE setColor NOTIFY colorChanged)
        Q_PROPERTY(QColor majorTickColor READ majorTickColor WRITE setMajorTickColor NOTIFY majorTickColorChanged)
        Q_PROPERTY(QColor minorTickColor READ minorTickColor WRITE setMinorTickColor NOTIFY minorTickColorChanged)
        Q_PROPERTY(QFont font READ font WRITE setFont NOTIFY fontChanged)
        Q_DECLARE_PRIVATE(TimelineScaleQuickItem)
        Q_PRIVATE_SLOT(d_func(), void updateTimeline())
    public:
        explicit TimelineScaleQuickItem(QQuickItem *parent = nullptr);
        ~TimelineScaleQuickItem() override;

        TimeViewModel *timeViewModel() const;
        void setTimeViewModel(TimeViewModel *timeViewModel);

        TimeLayoutViewModel *timeLayoutViewModel() const;
        void setTimeLayoutViewModel(TimeLayoutViewModel *timeLayoutViewModel);

        QColor color() const;
        void setColor(const QColor &color);

        QColor majorTickColor() const;
        void setMajorTickColor(const QColor &color);

        QColor minorTickColor() const;
        void setMinorTickColor(const QColor &color);

        QFont font() const;
        void setFont(const QFont &font);

    Q_SIGNALS:
        void timeViewModelChanged();
        void timeLayoutViewModelChanged();

        void colorChanged();
        void majorTickColorChanged();
        void minorTickColorChanged();
        void fontChanged();

    protected:
        QSGNode *updatePaintNode(QSGNode *oldNode, UpdatePaintNodeData *) override;

    private:
        QScopedPointer<TimelineScaleQuickItemPrivate> d_ptr;
    };
}

#endif //SCOPIC_FLOW_TIMELINESCALEQUICKITEM_P_H
