#include "MixerSliderScaleQuickItem_p.h"

#include <array>

#include <QQuickWindow>
#include <QSGRectangleNode>
#include <QSGTextNode>
#include <QTextLayout>

#include <SVSCraftCore/Decibels.h>

namespace sflow {

    namespace {

        struct TickSpec {
            int decibels;
            bool major;
            double normalizedPosition;
            QString label;
        };

        const std::array<TickSpec, 24> &tickSpecs() {
            static const std::array<TickSpec, 24> specs = [] {
                constexpr std::array<int, 24> values{
                    6, 5, 4, 3, 2, 1, 0, -1, -2, -3, -4, -5,
                    -6, -8, -10, -12, -15, -18, -21, -24, -30, -36, -48, -96
                };
                const double posTop = SVS::Decibels::decibelsToPosition(6);
                const double posRange = posTop - SVS::Decibels::decibelsToPosition(-96);
                std::array<TickSpec, 24> result{};
                for (std::size_t i = 0; i < values.size(); ++i) {
                    const int db = values[i];
                    const bool major = db == 6 || db == 0 || db == -6 || db == -12 || db == -24 || db == -96;
                    result[i] = {
                        db,
                        major,
                        (posTop - SVS::Decibels::decibelsToPosition(db)) / posRange,
                        major ? (db == -96 ? QStringLiteral("-\u221e") : QString::number(db)) : QString(),
                    };
                }
                return result;
            }();
            return specs;
        }

        class MixerSliderScaleNode : public QSGNode {
        public:
            std::array<QSGRectangleNode *, 24> tickNodes{};
            QSGTextNode *textNode{};
            qreal lastWidth{-1};
            qreal lastHeight{-1};
            QColor lastColor;
            QColor lastMinorColor;
            QString lastFontFamily;
        };

    }

    MixerSliderScaleQuickItem::MixerSliderScaleQuickItem(QQuickItem *parent) : QQuickItem(parent) {
        setFlag(ItemHasContents, true);
    }

    MixerSliderScaleQuickItem::~MixerSliderScaleQuickItem() = default;

    QColor MixerSliderScaleQuickItem::color() const {
        return m_color;
    }

    void MixerSliderScaleQuickItem::setColor(const QColor &color) {
        if (m_color == color) {
            return;
        }
        m_color = color;
        Q_EMIT colorChanged();
        update();
    }

    QColor MixerSliderScaleQuickItem::minorColor() const {
        return m_minorColor;
    }

    void MixerSliderScaleQuickItem::setMinorColor(const QColor &minorColor) {
        if (m_minorColor == minorColor) {
            return;
        }
        m_minorColor = minorColor;
        Q_EMIT minorColorChanged();
        update();
    }

    QFont MixerSliderScaleQuickItem::font() const {
        return m_font;
    }

    void MixerSliderScaleQuickItem::setFont(const QFont &font) {
        if (m_font == font) {
            return;
        }
        m_font = font;
        Q_EMIT fontChanged();
        update();
    }

    void MixerSliderScaleQuickItem::geometryChange(const QRectF &newGeometry, const QRectF &oldGeometry) {
        QQuickItem::geometryChange(newGeometry, oldGeometry);
        if (newGeometry.size() != oldGeometry.size()) {
            update();
        }
    }

    QSGNode *MixerSliderScaleQuickItem::updatePaintNode(QSGNode *oldNode, UpdatePaintNodeData *) {
        auto *win = window();
        if (!win) {
            return oldNode;
        }
        auto *root = static_cast<MixerSliderScaleNode *>(oldNode);
        if (!root) {
            root = new MixerSliderScaleNode;
            for (auto &tickNode : root->tickNodes) {
                tickNode = win->createRectangleNode();
                tickNode->setFlag(QSGNode::OwnedByParent);
                root->appendChildNode(tickNode);
            }
            root->textNode = win->createTextNode();
            root->textNode->setFlag(QSGNode::OwnedByParent);
            root->appendChildNode(root->textNode);
        }

        const qreal w = width();
        const qreal h = height();
        const QString fontFamily = m_font.family();
        QColor effectiveMinorColor = m_minorColor;
        if (!effectiveMinorColor.isValid()) {
            effectiveMinorColor = m_color;
            effectiveMinorColor.setAlphaF(m_color.alphaF() * 0.5);
        }
        if (root->lastWidth == w && root->lastHeight == h &&
            root->lastColor == m_color && root->lastMinorColor == effectiveMinorColor &&
            root->lastFontFamily == fontFamily) {
            return root;
        }

        root->lastWidth = w;
        root->lastHeight = h;
        root->lastColor = m_color;
        root->lastMinorColor = effectiveMinorColor;
        root->lastFontFamily = fontFamily;

        QFont scaleFont;
        scaleFont.setFamily(fontFamily);
        scaleFont.setPixelSize(8);

        root->textNode->clear();
        root->textNode->setColor(m_color);

        const auto &specs = tickSpecs();
        for (std::size_t i = 0; i < specs.size(); ++i) {
            const auto &spec = specs[i];
            const qreal y = spec.normalizedPosition * h;
            auto *rectNode = root->tickNodes[i];
            rectNode->setRect(QRectF(w - 4.0, y, 4.0, 1.0));
            rectNode->setColor(spec.major ? m_color : effectiveMinorColor);

            if (spec.major) {
                QTextLayout layout(spec.label, scaleFont);
                layout.beginLayout();
                QTextLine line = layout.createLine();
                layout.endLayout();
                if (line.isValid()) {
                    const qreal textX = w - 6.0 - line.naturalTextWidth();
                    const qreal textY = y + 0.5 - line.height() / 2.0;
                    root->textNode->addTextLayout(QPointF(textX, textY), &layout);
                }
            }
        }
        return root;
    }

}

#include "moc_MixerSliderScaleQuickItem_p.cpp"
