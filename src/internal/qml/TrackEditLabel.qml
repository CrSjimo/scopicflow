import QtQml
import QtQuick
import QtQuick.Templates as T

import SVSCraft.UIComponents

import dev.sjimo.ScopicFlow

T.Control {
    id: editLabel

    property bool center: false
    property string editText: text
    readonly property bool editing: popup?.opened ?? false
    property bool elideText: false
    property var horizontalAlignment: undefined
    property string text: ""
    property QtObject validator: null
    property bool readOnly: false

    readonly property real editLeftPadding: editLabel.center ? 8 : 4
    readonly property real editRightPadding: editLabel.center ? 8 : 16
    property T.Popup popup: null

    signal editingStarted()
    signal editingCommitted(text: string)
    signal editingAborted()

    function open() {
        if (editLabel.readOnly)
            return;
        if (!popup)
            popup = popupComponent.createObject(editLabel);
        popup.open();
        editingStarted()
    }

    focusPolicy: Qt.StrongFocus
    hoverEnabled: true
    implicitWidth: labelText.implicitWidth + editLabel.editLeftPadding + editLabel.editRightPadding

    Text {
        id: labelText

        anchors.horizontalCenter: editLabel.center ? parent.horizontalCenter : undefined
        anchors.left: editLabel.center ? undefined : parent.left
        anchors.leftMargin: editLabel.editLeftPadding
        anchors.verticalCenter: parent.verticalCenter
        color: Theme.foregroundPrimaryColor
        elide: editLabel.elideText ? Text.ElideMiddle : Text.ElideNone
        horizontalAlignment: editLabel.center ? Text.AlignHCenter : undefined
        text: editLabel.text
        textFormat: editLabel.elideText ? Text.PlainText : Text.AutoText
        visible: !(editLabel.popup?.visible ?? false)
        width: editLabel.elideText ? Math.max(0, editLabel.width - editLabel.editLeftPadding - editLabel.editRightPadding) : undefined
        font: Theme.font
    }
    Component {
        id: popupComponent
        Popup {
            id: popup

            height: editLabel.height
            padding: 0
            width: editLabel.elideText ? labelEdit.implicitWidth : editLabel.width
            x: editLabel.center ? (editLabel.width - width) / 2 : 0

            background: Item {
            }

            onClosed: {
                if (!labelEdit.escaped) {
                    editLabel.editingCommitted(labelEdit.text);
                } else {
                    editLabel.editingAborted();
                }
                labelEdit.escaped = false;
            }
            onOpened: {
                labelEdit.text = editLabel.editText;
                labelEdit.forceActiveFocus();
            }

            TextField {
                id: labelEdit

                property bool escaped: false

                anchors.bottom: parent.bottom
                anchors.horizontalCenter: editLabel.center ? parent.horizontalCenter : undefined
                anchors.top: parent.top
                bottomPadding: 0
                horizontalAlignment: editLabel.center ? Text.AlignHCenter : undefined
                leftPadding: editLabel.editLeftPadding
                rightPadding: editLabel.editRightPadding
                text: editLabel.editText
                topPadding: 0
                validator: editLabel.validator

                background: Rectangle {
                    border.color: Theme.accentColor
                    border.width: 1
                    color: Theme.textFieldColor
                    radius: 2
                }

                Keys.onEscapePressed: {
                    escaped = true;
                    popup.close();
                }
                Keys.onReturnPressed: {
                    popup.close();
                }
            }
        }
    }
    Rectangle {
        anchors.fill: parent
        border.color: Theme.navigationColor
        border.width: 2
        color: "transparent"
        radius: 2
        visible: editLabel.visualFocus
    }
    MouseArea {
        anchors.fill: parent
        onDoubleClicked: editLabel.open();
    }
    Accessible.onPressAction: editLabel.open();
    Keys.onSpacePressed: editLabel.open();
}
