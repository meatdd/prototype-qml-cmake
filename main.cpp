#include <QApplication>
#include "widget.h"
#include <windows.h>  // 添加这个头文件

int main(int argc, char *argv[])
{
    // 在 QApplication 之前添加这段代码
    AllocConsole();
    FILE* f;
    freopen_s(&f, "CONOUT$", "w", stdout);
    freopen_s(&f, "CONOUT$", "w", stderr);

    QApplication a(argc, argv);

    Widget w;
    w.show();

    return a.exec();
}
