#include <unistd.h>

int main() {
    const char *msg = "Hello from Linux syscall!\n";
    write(1, msg, 26); // 1 = stdout
    return 0;
}
