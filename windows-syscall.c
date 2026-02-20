#include <windows.h>

int main() {
    DWORD written;
    const char *msg = "Hello from Windows syscall!\n";
    WriteFile(GetStdHandle(STD_OUTPUT_HANDLE), msg, 28, &written, NULL);
    return 0;
}
