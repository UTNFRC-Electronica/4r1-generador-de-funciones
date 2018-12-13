/****************************************************************************
** Meta object code from reading C++ file 'menuopc.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.7.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../GUI-REESTRUCTURADO/GUI-rpi/menuopc.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'menuopc.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.7.1. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
struct qt_meta_stringdata_menuOpc_t {
    QByteArrayData data[6];
    char stringdata0[75];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_menuOpc_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_menuOpc_t qt_meta_stringdata_menuOpc = {
    {
QT_MOC_LITERAL(0, 0, 7), // "menuOpc"
QT_MOC_LITERAL(1, 8, 14), // "enviar_valores"
QT_MOC_LITERAL(2, 23, 0), // ""
QT_MOC_LITERAL(3, 24, 15), // "restablecer_arb"
QT_MOC_LITERAL(4, 40, 16), // "on_pBAct_clicked"
QT_MOC_LITERAL(5, 57, 17) // "on_pBRest_clicked"

    },
    "menuOpc\0enviar_valores\0\0restablecer_arb\0"
    "on_pBAct_clicked\0on_pBRest_clicked"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_menuOpc[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       2,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    0,   34,    2, 0x06 /* Public */,
       3,    0,   35,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       4,    0,   36,    2, 0x08 /* Private */,
       5,    0,   37,    2, 0x08 /* Private */,

 // signals: parameters
    QMetaType::Void,
    QMetaType::Void,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void menuOpc::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        menuOpc *_t = static_cast<menuOpc *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->enviar_valores(); break;
        case 1: _t->restablecer_arb(); break;
        case 2: _t->on_pBAct_clicked(); break;
        case 3: _t->on_pBRest_clicked(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        void **func = reinterpret_cast<void **>(_a[1]);
        {
            typedef void (menuOpc::*_t)();
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&menuOpc::enviar_valores)) {
                *result = 0;
                return;
            }
        }
        {
            typedef void (menuOpc::*_t)();
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&menuOpc::restablecer_arb)) {
                *result = 1;
                return;
            }
        }
    }
    Q_UNUSED(_a);
}

const QMetaObject menuOpc::staticMetaObject = {
    { &QWidget::staticMetaObject, qt_meta_stringdata_menuOpc.data,
      qt_meta_data_menuOpc,  qt_static_metacall, Q_NULLPTR, Q_NULLPTR}
};


const QMetaObject *menuOpc::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *menuOpc::qt_metacast(const char *_clname)
{
    if (!_clname) return Q_NULLPTR;
    if (!strcmp(_clname, qt_meta_stringdata_menuOpc.stringdata0))
        return static_cast<void*>(const_cast< menuOpc*>(this));
    return QWidget::qt_metacast(_clname);
}

int menuOpc::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 4;
    }
    return _id;
}

// SIGNAL 0
void menuOpc::enviar_valores()
{
    QMetaObject::activate(this, &staticMetaObject, 0, Q_NULLPTR);
}

// SIGNAL 1
void menuOpc::restablecer_arb()
{
    QMetaObject::activate(this, &staticMetaObject, 1, Q_NULLPTR);
}
QT_END_MOC_NAMESPACE
