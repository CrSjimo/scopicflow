pragma ComponentBehavior: Bound

import QtQml
import QtQuick
import QtQuick.Templates as T

import SVSCraft
import SVSCraft.UIComponents

import dev.sjimo.ScopicFlow
import dev.sjimo.ScopicFlow.Internal

FocusScope {
    id: clavier

    property ClavierViewModel clavierViewModel: null
    property ScrollBehaviorViewModel scrollBehaviorViewModel: null
    property ClavierInteractionController clavierInteractionController: null

    property double bottomExpansion: 0
    property bool showCentText: true

    Accessible.name: qsTr("Piano keyboard")
    clip: true
    focus: true
    focusPolicy: Qt.StrongFocus
    implicitWidth: 96

    QtObject {
        id: helper
        readonly property double keyHeight: clavier.clavierViewModel?.pixelDensity ?? 24
        readonly property double blackKeyLengthRatio: Math.max(0, Math.min(1, clavier.clavierInteractionController?.blackKeyLengthRatio ?? 0.6))
        readonly property list<double> realisticTopMarginFactorList: [-2/3, 0, -1/3, 0, 0, -4/7, 0, -3/7, 0, -2/7, 0, 0]
        readonly property list<double> realisticBottomMarginFactorList: [0, 0, -1/3, 0, -2/3, 0, 0, -3/7, 0, -4/7, 0, -5/7]
        readonly property double realisticRightMarginFactor: 1 - blackKeyLengthRatio
        readonly property double cursorPosition: clavier.clavierViewModel?.cursorPosition ?? -1
        readonly property int cursorIndex: cursorPosition >= 0 && cursorPosition < 128 ? Math.max(0, Math.min(127, Math.round(cursorPosition))) : -1
        readonly property int labelStrategy: clavier.clavierInteractionController?.labelStrategy ?? ClavierInteractionController.LabelC
        readonly property int accidentalType: clavier.clavierInteractionController?.accidentalType ?? 0
        readonly property font labelFont: clavier.Theme.font
        readonly property font accidentalFont: {
            if (Qt.platform.os !== "windows")
                return labelFont
            return labelFont.pointSize > 0
                ? Qt.font({
                    family: "Segoe UI Symbol",
                    pointSize: labelFont.pointSize,
                    weight: labelFont.weight,
                    italic: labelFont.italic
                })
                : Qt.font({
                    family: "Segoe UI Symbol",
                    pixelSize: labelFont.pixelSize > 0 ? labelFont.pixelSize : 12,
                    weight: labelFont.weight,
                    italic: labelFont.italic
                })
        }
        readonly property color pressedKeyColor: clavier.Theme.controlPressedColorChange.apply(clavier.SFPalette.clavierKeyActiveColor)
        readonly property color hoveredKeyColor: clavier.Theme.controlHoveredColorChange.apply(clavier.SFPalette.clavierKeyActiveColor)
        readonly property color pressedTextColor: clavier.Theme.foregroundPressedColorChange.apply(clavier.Theme.accentForegroundPrimaryColor)
        readonly property color hoveredTextColor: clavier.Theme.foregroundHoveredColorChange.apply(clavier.Theme.accentForegroundPrimaryColor)
        readonly property color borderColor: clavier.Theme.controlBorderColor
        readonly property int colorAnimationDuration: clavier.Theme.colorAnimationDuration
        readonly property color blackKeyColor: clavier.SFPalette.blackKeyColor
        readonly property color whiteKeyColor: clavier.SFPalette.whiteKeyColor
        readonly property color blackKeyTextColor: clavier.SFPalette.blackKeyTextColor
        readonly property color whiteKeyTextColor: clavier.SFPalette.whiteKeyTextColor
        readonly property Item currentCursorItem: cursorIndex >= 0 ? repeater.itemAt(cursorIndex) : null
        function isBlackKey(key) {
            let indexInGroup = key % 12;
            return indexInGroup === 1 || indexInGroup === 3 || indexInGroup === 6 || indexInGroup === 8 || indexInGroup === 10;
        }

        function realisticTopMarginFactor(key) {
            return helper.realisticTopMarginFactorList[key % 12];
        }

        function realisticBottomMarginFactor(key) {
            return helper.realisticBottomMarginFactorList[key % 12];
        }

        function getIndexFromPoint(p) {
            let position = clavierManipulator.mapToPosition(p.y)
            let index = Math.floor(position)
            if (index < 0 || index >= 128) {
                return -1
            }
            if (realisticRightMarginFactor <= 0 || p.x < clavier.width * (1 - realisticRightMarginFactor) || !isBlackKey(index)) {
                return Math.floor(index)
            }
            if (index - position >= realisticTopMarginFactor(index - 1)) {
                return index - 1
            }
            return index + 1
        }
    }

    component PitchLabel: Item {
        id: pitchLabel
        property string text: ""
        property color color: helper.whiteKeyTextColor
        readonly property int accidentalPos: {
            const flatPos = text.indexOf("\u266d")
            return flatPos >= 0 ? flatPos : text.indexOf("\u266f")
        }
        readonly property bool splitAccidental: Qt.platform.os === "windows" && accidentalPos >= 0
        implicitWidth: splitAccidental
            ? prefixText.implicitWidth + accidentalText.implicitWidth + suffixText.implicitWidth
            : prefixText.implicitWidth
        implicitHeight: splitAccidental
            ? Math.max(prefixText.implicitHeight, accidentalText.implicitHeight, suffixText.implicitHeight)
            : prefixText.implicitHeight

        Text {
            id: prefixText
            anchors.left: parent.left
            anchors.verticalCenter: parent.verticalCenter
            color: pitchLabel.color
            font: helper.labelFont
            text: pitchLabel.splitAccidental ? pitchLabel.text.slice(0, pitchLabel.accidentalPos) : pitchLabel.text
        }
        Text {
            id: accidentalText
            visible: pitchLabel.splitAccidental
            anchors.left: prefixText.right
            anchors.baseline: prefixText.baseline
            color: pitchLabel.color
            font: helper.accidentalFont
            text: pitchLabel.splitAccidental ? pitchLabel.text.charAt(pitchLabel.accidentalPos) : ""
        }
        Text {
            id: suffixText
            visible: pitchLabel.splitAccidental
            anchors.left: accidentalText.right
            anchors.baseline: prefixText.baseline
            color: pitchLabel.color
            font: helper.labelFont
            text: pitchLabel.splitAccidental ? pitchLabel.text.slice(pitchLabel.accidentalPos + 1) : ""
        }
    }

    Component {
        id: whiteKeyRightLabelComponent
        Text {
            readonly property Item keyItem: parent ? parent.ownerKeyItem : null
            color: keyItem?.pressed ? helper.pressedTextColor
                : keyItem?.hovered ? helper.hoveredTextColor
                : helper.whiteKeyTextColor
            Behavior on color {
                ColorAnimation {
                    duration: helper.colorAnimationDuration
                    easing.type: Easing.OutCubic
                }
            }
            font: helper.labelFont
            text: keyItem ? SVS.musicPitch(keyItem.index).toString(helper.accidentalType) : ""
        }
    }

    Component {
        id: blackKeyRightLabelComponent
        PitchLabel {
            readonly property Item keyItem: parent ? parent.ownerKeyItem : null
            color: keyItem?.pressed ? helper.pressedTextColor
                : keyItem?.hovered ? helper.hoveredTextColor
                : helper.blackKeyTextColor
            Behavior on color {
                ColorAnimation {
                    duration: helper.colorAnimationDuration
                    easing.type: Easing.OutCubic
                }
            }
            text: keyItem ? SVS.musicPitch(keyItem.index).toString(helper.accidentalType) : ""
        }
    }

    ClavierManipulator {
        id: clavierManipulator
        clavierViewModel: clavier.clavierViewModel
        target: clavier
        viewSize: clavier.height - clavier.bottomExpansion
    }

    ClavierViewportContainer {
        id: viewportContainer
        clavierViewModel: clavier.clavierViewModel
        Item {
            id: keyContainer
            anchors.fill: parent
            Repeater {
                id: repeater
                model: 128
                delegate: Item {
                    id: keyItem
                    required property int index
                    readonly property bool blackKey: helper.isBlackKey(index)
                    x: 0
                    y: (127 - index) * helper.keyHeight
                    width: parent.width
                    height: helper.keyHeight
                    z: blackKey ? 1 : 0
                    property bool pressed: false
                    property bool hovered: false
                    Rectangle {
                        id: keyRect
                        anchors.fill: parent
                        anchors.topMargin: helper.realisticRightMarginFactor > 0 ? helper.realisticTopMarginFactor(keyItem.index) * helper.keyHeight : 0
                        anchors.bottomMargin: helper.realisticRightMarginFactor > 0 ? helper.realisticBottomMarginFactor(keyItem.index) * helper.keyHeight : 0
                        anchors.rightMargin: helper.realisticRightMarginFactor > 0 && keyItem.blackKey ? helper.realisticRightMarginFactor * clavier.width : 0
                        readonly property color inactiveColor: keyItem.blackKey ? helper.blackKeyColor : helper.whiteKeyColor
                        color: {
                            if (keyItem.pressed) {
                                return helper.pressedKeyColor
                            }
                            if (keyItem.hovered) {
                                return helper.hoveredKeyColor
                            }
                            return keyRect.inactiveColor
                        }
                        Behavior on color {
                            ColorAnimation {
                                duration: helper.colorAnimationDuration
                                easing.type: Easing.OutCubic
                            }
                        }
                        border.color: helper.borderColor
                        border.width: 0.5
                        topRightRadius: helper.realisticRightMarginFactor > 0 && keyItem.blackKey ? 4 : 0
                        bottomRightRadius: helper.realisticRightMarginFactor > 0 && keyItem.blackKey ? 4 : 0
                    }
                    Loader {
                        readonly property Item ownerKeyItem: keyItem
                        anchors.right: keyRect.right
                        anchors.rightMargin: 4
                        anchors.verticalCenter: parent.verticalCenter
                        active: helper.labelStrategy === ClavierInteractionController.LabelAll
                            || (helper.labelStrategy === ClavierInteractionController.LabelC && keyItem.index % 12 === 0)
                        sourceComponent: keyItem.blackKey
                            ? blackKeyRightLabelComponent
                            : whiteKeyRightLabelComponent
                    }
                }
            }
            PitchLabel {
                id: leftLabel
                z: 2
                anchors.left: parent.left
                anchors.leftMargin: 4
                y: helper.cursorIndex >= 0 ? (127 - helper.cursorIndex) * helper.keyHeight + (helper.keyHeight - height) / 2 : 0
                visible: helper.cursorIndex >= 0
                color: {
                    if (helper.currentCursorItem?.pressed) {
                        return helper.pressedTextColor
                    }
                    if (helper.currentCursorItem?.hovered) {
                        return helper.hoveredTextColor
                    }
                    return helper.cursorIndex >= 0 && helper.isBlackKey(helper.cursorIndex) ? helper.blackKeyTextColor : helper.whiteKeyTextColor
                }
                text: {
                    if (helper.cursorIndex < 0)
                        return ""
                    const baseText = SVS.musicPitch(helper.cursorIndex).toString(helper.accidentalType)
                    if (!clavier.showCentText)
                        return baseText
                    const d = Math.round((helper.cursorPosition - helper.cursorIndex) * 100)
                    if (d === 0)
                        return baseText
                    return baseText + (d > 0 ? "+" : "") + d.toLocaleString()
                }
            }
        }
        MouseArea {
            id: mouseArea
            anchors.fill: parent
            property int hoveredIndex: -1
            property int pressedIndex: -1
            hoverEnabled: true

            function updateHoveredIndex(newIndex) {
                if (hoveredIndex === newIndex) {
                    return
                }
                
                // Exit previous hovered key
                if (hoveredIndex >= 0 && hoveredIndex < 128) {
                    let prevItem = repeater.itemAt(hoveredIndex)
                    prevItem.hovered = false
                    clavier.clavierInteractionController?.hoverExited(clavier, hoveredIndex)
                }
                
                hoveredIndex = newIndex
                
                // Enter new hovered key
                if (hoveredIndex >= 0 && hoveredIndex < 128) {
                    let newItem = repeater.itemAt(hoveredIndex)
                    newItem.hovered = true
                    clavier.clavierInteractionController?.hoverEntered(clavier, hoveredIndex)
                }
            }

            function updatePressedIndex(newIndex) {
                if (pressedIndex === newIndex) {
                    return
                }
                
                // Release previous pressed key
                if (pressedIndex >= 0 && pressedIndex < 128) {
                    let prevItem = repeater.itemAt(pressedIndex)
                    prevItem.pressed = false
                    clavier.clavierInteractionController?.released(clavier, pressedIndex)
                }
                
                pressedIndex = newIndex
                
                // Press new key
                if (pressedIndex >= 0 && pressedIndex < 128) {
                    let newItem = repeater.itemAt(pressedIndex)
                    newItem.pressed = true
                    clavier.clavierInteractionController?.pressed(clavier, pressedIndex)
                }
            }

            onPressed: (mouse) => {
                let p = mapToItem(clavier, mouse.x, mouse.y)
                let index = helper.getIndexFromPoint(p)
                updatePressedIndex(index)
            }

            onReleased: (mouse) => {
                updatePressedIndex(-1)
            }

            onCanceled: () => {
                updatePressedIndex(-1)
            }

            onEntered: () => {
                // Mouse entered the MouseArea, update hovered index
                let p = mapToItem(clavier, mouseX, mouseY)
                let index = helper.getIndexFromPoint(p)
                updateHoveredIndex(clavier.contains(p) ? index : -1)
            }

            onExited: () => {
                updateHoveredIndex(-1)
            }

            onPositionChanged: (mouse) => {
                let p = mapToItem(clavier, mouse.x, mouse.y)
                let index = helper.getIndexFromPoint(p)
                
                updateHoveredIndex(clavier.contains(p) ? index : -1)
                
                // Update pressed index if mouse is pressed
                if (pressed) {
                    updatePressedIndex(index)
                }
            }

            onDoubleClicked: (mouse) => {
                let index = helper.getIndexFromPoint(mapToItem(clavier, mouse.x, mouse.y))
                if (index >= 0 && index < 128) {
                    clavier.clavierInteractionController?.doubleClicked(clavier, index)
                }
            }
        }
    }

    StandardScrollHandler {
        movableOrientation: Qt.Vertical
        viewModel: clavier.scrollBehaviorViewModel

        onMoved: (_, deltaY, isPhysicalWheel) => {
            clavierManipulator.moveViewBy(deltaY, isPhysicalWheel);
        }

        onZoomed: (_, ratioY, _, y, isPhysicalWheel) => {
            clavierManipulator.zoomViewBy(ratioY, y, isPhysicalWheel);
        }
    }
}
