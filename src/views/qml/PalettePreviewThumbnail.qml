pragma ComponentBehavior: Bound

import QtQml
import QtQuick
import QtQuick.Shapes

import SVSCraft.UIComponents

Item {
    id: thumbnail

    implicitWidth: 160
    implicitHeight: 120
    LayoutMirroring.enabled: false
    LayoutMirroring.childrenInherit: true
    clip: true

    required property color firstTrackColor
    required property color secondTrackColor
    required property color foregroundPrimaryColor
    required property color accentForegroundPrimaryColor
    required property color splitterColor

    required property color timelineBackgroundColor
    required property color timelineMajorTickColor
    required property color timelineMinorTickColor
    required property color playheadPrimaryColor
    required property color arrangementBackgroundColor
    required property color trackDividerColor
    required property color trackListBackgroundColor
    required property color trackListItemBackgroundColor
    required property var clipThumbnailColorChange

    required property color whiteKeyColor
    required property color blackKeyColor
    required property color editAreaPrimaryColor
    required property color editAreaSecondaryColor
    required property color pianoRollOctaveLineColor
    required property color scalePrimaryColor
    required property color scaleSecondaryColor
    required property color scaleTertiaryColor

    component TextBar: Rectangle {
        height: 3
        radius: 1.5
        color: thumbnail.accentForegroundPrimaryColor
    }

    component Track: Item {
        id: track

        required property color trackColor
        required property int nameWidth
        required property int clipX
        required property int clipWidth
        required property int clipNameWidth

        width: 160
        height: 16

        Rectangle {
            x: 1
            y: 1
            width: 30
            height: 14
            color: thumbnail.trackListItemBackgroundColor

            Rectangle {
                width: 4
                height: parent.height
                color: track.trackColor
            }

            TextBar {
                x: 8
                y: 2
                width: track.nameWidth
                color: thumbnail.foregroundPrimaryColor
            }
        }

        Rectangle {
            x: track.clipX
            y: 1
            width: track.clipWidth
            height: 14
            radius: 2
            color: thumbnail.clipThumbnailColorChange.apply(track.trackColor)
            border.color: track.trackColor

            Rectangle {
                width: parent.width
                height: 7
                topLeftRadius: 2
                topRightRadius: 2
                color: track.trackColor

                TextBar {
                    x: 4
                    y: 2
                    width: track.clipNameWidth
                }
            }
        }
    }

    component Note: Rectangle {
        id: note

        required property int lyricWidth

        height: 8
        radius: 1.5
        color: thumbnail.firstTrackColor

        TextBar {
            x: 3
            y: 2.5
            width: note.lyricWidth
        }
    }

    component Lines: ShapePath {
        fillColor: "transparent"
        strokeWidth: 1
        capStyle: ShapePath.FlatCap
    }

    Item {
        width: 160
        height: 120
        transform: Scale {
            xScale: thumbnail.width / 160
            yScale: thumbnail.height / 120
        }

        Rectangle {
            width: 160
            height: 8
            color: thumbnail.timelineBackgroundColor
        }

        Rectangle {
            y: 8
            width: 32
            height: 32
            color: thumbnail.trackListBackgroundColor
        }

        Rectangle {
            x: 32
            y: 8
            width: 128
            height: 32
            color: thumbnail.arrangementBackgroundColor
        }

        Rectangle {
            y: 40
            width: 32
            height: 80
            color: thumbnail.whiteKeyColor
        }

        Repeater {
            model: [43, 61, 79, 93, 106]
            delegate: Rectangle {
                required property int modelData
                y: modelData
                width: 32
                height: 1
                color: thumbnail.blackKeyColor
            }
        }

        Repeater {
            model: [true, false, true, false, true, false, false, true, false]
            delegate: Item {
                id: keyRow

                required property int index
                required property bool modelData

                y: 39 + index * height
                width: 160
                height: 9

                Rectangle {
                    visible: keyRow.modelData
                    width: 20
                    height: parent.height
                    radius: 1
                    color: thumbnail.blackKeyColor
                }

                Rectangle {
                    x: 32
                    width: 128
                    height: parent.height
                    color: keyRow.modelData ? thumbnail.editAreaPrimaryColor : thumbnail.editAreaSecondaryColor
                }
            }
        }

        Shape {
            anchors.fill: parent

            Lines {
                strokeColor: thumbnail.timelineMajorTickColor
                PathSvg { path: "M32.5 2V8 M64.5 3V8 M96.5 2V8 M128.5 3V8" }
            }
            Lines {
                strokeColor: thumbnail.timelineMinorTickColor
                PathSvg { path: "M40.5 6V8 M48.5 5V8 M56.5 6V8 M72.5 6V8 M80.5 5V8 M88.5 6V8 M104.5 6V8 M112.5 5V8 M120.5 6V8 M136.5 6V8 M144.5 5V8 M152.5 6V8" }
            }
            Lines {
                strokeColor: thumbnail.trackDividerColor
                PathSvg { path: "M32 23.5H160" }
            }
            Lines {
                strokeColor: thumbnail.pianoRollOctaveLineColor
                PathSvg { path: "M32 93.5H160" }
            }
            Lines {
                strokeColor: thumbnail.scalePrimaryColor
                PathSvg { path: "M96.5 8V120" }
            }
            Lines {
                strokeColor: thumbnail.scaleSecondaryColor
                PathSvg { path: "M64.5 8V120 M128.5 8V120" }
            }
            Lines {
                strokeColor: thumbnail.scaleTertiaryColor
                PathSvg { path: "M48.5 8V120 M80.5 8V120 M112.5 8V120 M144.5 8V120" }
            }
            Lines {
                strokeColor: thumbnail.splitterColor
                PathSvg { path: "M31.5 0V120 M0 8.5H160" }
            }
            Lines {
                strokeWidth: 2
                strokeColor: thumbnail.splitterColor
                PathSvg { path: "M0 40H160" }
            }
        }

        Track {
            y: 8
            trackColor: thumbnail.firstTrackColor
            nameWidth: 17
            clipX: 48
            clipWidth: 80
            clipNameWidth: 19
        }

        Track {
            y: 24
            trackColor: thumbnail.secondTrackColor
            nameWidth: 13
            clipX: 80
            clipWidth: 72
            clipNameWidth: 14
        }

        Note { x: 40; y: 93.5; width: 15; lyricWidth: 8 }
        Note { x: 56; y: 66.5; width: 23; lyricWidth: 12 }
        Note { x: 80; y: 84.5; width: 15; lyricWidth: 7 }
        Note { x: 96; y: 48.5; width: 15; lyricWidth: 7 }
        Note { x: 112; y: 66.5; width: 23; lyricWidth: 11 }
        Note { x: 136; y: 93.5; width: 16; lyricWidth: 9 }

        Shape {
            anchors.fill: parent
            preferredRendererType: Shape.CurveRenderer
            ShapePath {
                strokeWidth: 0
                fillColor: thumbnail.playheadPrimaryColor
                PathSvg { path: "M105 2H112V5.5L109 8.5V120H108V8.5L105 5.5Z" }
            }
        }
    }

    Rectangle {
        anchors.fill: parent
        color: "transparent"
        border.color: Theme.containerBorderColor
    }
}
