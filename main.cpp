#include "widget.h"

#include <QApplication>

int main(int argc, char *argv[])
{
#if defined(Q_OS_WINDOWS)
    // Windows 下使用原生后端，彻底绕过 FFmpeg 兼容性问题
    qputenv("QT_MEDIA_BACKEND", "windows");
#elif defined(Q_OS_LINUX)
    qputenv("QT_MEDIA_BACKEND", "gstreamer");
#elif defined(Q_OS_MACOS)
    qputenv("QT_MEDIA_BACKEND", "avfoundation");
#endif
    QApplication a(argc, argv);
    Widget w;
    w.show();
    return a.exec();
}
