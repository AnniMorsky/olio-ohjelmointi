#include "myclass.h"

int main(int argc, char *argv[])
{
    Q_UNUSED(argc);
    Q_UNUSED(argv);

    MyClass myObject;
    myObject.raiseMySignal();

    return 0;
}