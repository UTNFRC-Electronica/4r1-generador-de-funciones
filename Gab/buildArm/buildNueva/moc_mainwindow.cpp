/****************************************************************************
** Meta object code from reading C++ file 'mainwindow.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.7.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../GUI-REESTRUCTURADO/GUI-rpi/mainwindow.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mainwindow.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.7.1. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
struct qt_meta_stringdata_MainWindow_t {
    QByteArrayData data[24];
    char stringdata0[265];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_MainWindow_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_MainWindow_t qt_meta_stringdata_MainWindow = {
    {
QT_MOC_LITERAL(0, 0, 10), // "MainWindow"
QT_MOC_LITERAL(1, 11, 10), // "llamar_act"
QT_MOC_LITERAL(2, 22, 0), // ""
QT_MOC_LITERAL(3, 23, 6), // "estado"
QT_MOC_LITERAL(4, 30, 12), // "QMouseEvent*"
QT_MOC_LITERAL(5, 43, 5), // "conec"
QT_MOC_LITERAL(6, 49, 16), // "on_pBVpp_clicked"
QT_MOC_LITERAL(7, 66, 17), // "on_pBfreq_clicked"
QT_MOC_LITERAL(8, 84, 16), // "on_pBond_clicked"
QT_MOC_LITERAL(9, 101, 16), // "on_pBopc_clicked"
QT_MOC_LITERAL(10, 118, 17), // "on_pBdivY_clicked"
QT_MOC_LITERAL(11, 136, 10), // "mousePress"
QT_MOC_LITERAL(12, 147, 6), // "evento"
QT_MOC_LITERAL(13, 154, 8), // "mousMove"
QT_MOC_LITERAL(14, 163, 6), // "conecs"
QT_MOC_LITERAL(15, 170, 11), // "mousRelease"
QT_MOC_LITERAL(16, 182, 11), // "mover_graph"
QT_MOC_LITERAL(17, 194, 6), // "conecm"
QT_MOC_LITERAL(18, 201, 4), // "punt"
QT_MOC_LITERAL(19, 206, 12), // "leer_valores"
QT_MOC_LITERAL(20, 219, 3), // "sel"
QT_MOC_LITERAL(21, 223, 11), // "tyv_valores"
QT_MOC_LITERAL(22, 235, 15), // "restablecer_arb"
QT_MOC_LITERAL(23, 251, 13) // "leer_estado_f"

    },
    "MainWindow\0llamar_act\0\0estado\0"
    "QMouseEvent*\0conec\0on_pBVpp_clicked\0"
    "on_pBfreq_clicked\0on_pBond_clicked\0"
    "on_pBopc_clicked\0on_pBdivY_clicked\0"
    "mousePress\0evento\0mousMove\0conecs\0"
    "mousRelease\0mover_graph\0conecm\0punt\0"
    "leer_valores\0sel\0tyv_valores\0"
    "restablecer_arb\0leer_estado_f"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_MainWindow[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
      15,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       1,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    2,   89,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
       6,    0,   94,    2, 0x08 /* Private */,
       7,    0,   95,    2, 0x08 /* Private */,
       8,    0,   96,    2, 0x08 /* Private */,
       9,    0,   97,    2, 0x08 /* Private */,
      10,    0,   98,    2, 0x08 /* Private */,
      11,    1,   99,    2, 0x08 /* Private */,
      13,    1,  102,    2, 0x08 /* Private */,
      15,    1,  105,    2, 0x08 /* Private */,
      16,    2,  108,    2, 0x08 /* Private */,
      18,    0,  113,    2, 0x08 /* Private */,
      19,    1,  114,    2, 0x0a /* Public */,
      21,    0,  117,    2, 0x0a /* Public */,
      22,    0,  118,    2, 0x0a /* Public */,
      23,    0,  119,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::Int, 0x80000000 | 4,    3,    5,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void, 0x80000000 | 4,   12,
    QMetaType::Void, 0x80000000 | 4,   14,
    QMetaType::Void, 0x80000000 | 4,   14,
    QMetaType::Void, QMetaType::Int, 0x80000000 | 4,    3,   17,
    QMetaType::Void,
    QMetaType::Void, QMetaType::Int,   20,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void MainWindow::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        MainWindow *_t = static_cast<MainWindow *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->llamar_act((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QMouseEvent*(*)>(_a[2]))); break;
        case 1: _t->on_pBVpp_clicked(); break;
        case 2: _t->on_pBfreq_clicked(); break;
        case 3: _t->on_pBond_clicked(); break;
        case 4: _t->on_pBopc_clicked(); break;
        case 5: _t->on_pBdivY_clicked(); break;
        case 6: _t->mousePress((*reinterpret_cast< QMouseEvent*(*)>(_a[1]))); break;
        case 7: _t->mousMove((*reinterpret_cast< QMouseEvent*(*)>(_a[1]))); break;
        case 8: _t->mousRelease((*reinterpret_cast< QMouseEvent*(*)>(_a[1]))); break;
        case 9: _t->mover_graph((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QMouseEvent*(*)>(_a[2]))); break;
        case 10: _t->punt(); break;
        case 11: _t->leer_valores((*reinterpret_cast< int(*)>(_a[1]))); break;
        case 12: _t->tyv_valores(); break;
        case 13: _t->restablecer_arb(); break;
        case 14: _t->leer_estado_f(); break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        void **func = reinterpret_cast<void **>(_a[1]);
        {
            typedef void (MainWindow::*_t)(int , QMouseEvent * );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&MainWindow::llamar_act)) {
                *result = 0;
                return;
            }
        }
    }
}

const QMetaObject MainWindow::staticMetaObject = {
    { &QMainWindow::staticMetaObject, qt_meta_stringdata_MainWindow.data,
      qt_meta_data_MainWindow,  qt_static_metacall, Q_NULLPTR, Q_NULLPTR}
};


const QMetaObject *MainWindow::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MainWindow::qt_metacast(const char *_clname)
{
    if (!_clname) return Q_NULLPTR;
    if (!strcmp(_clname, qt_meta_stringdata_MainWindow.stringdata0))
        return static_cast<void*>(const_cast< MainWindow*>(this));
    return QMainWindow::qt_metacast(_clname);
}

int MainWindow::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QMainWindow::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 15)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 15;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 15)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 15;
    }
    return _id;
}

// SIGNAL 0
void MainWindow::llamar_act(int _t1, QMouseEvent * _t2)
{
    void *_a[] = { Q_NULLPTR, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}
QT_END_MOC_NAMESPACE
