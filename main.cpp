// main.cpp 示例
#include "mainwindow.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;
    w.setWindowTitle("我的像素游戏"); // 设置个标题
    w.show(); // 这里会自动应用 setFixedSize 的结果
    return a.exec();
}