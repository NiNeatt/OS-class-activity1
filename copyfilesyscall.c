#include <fcntl.h>
#include <unistd.h>

int main() {
    int src = open("result.txt", O_RDONLY);
    if (src < 0) {
        write(2, "Error opening result.txt\n", 25);
        return 1;
    }

    int dest = open("copyresult.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (dest < 0) {
        write(2, "Error opening copyresult.txt\n", 29);
        return 1;
    }

    char buffer[1024];
    ssize_t bytes;

    while ((bytes = read(src, buffer, sizeof(buffer))) > 0) {
        write(dest, buffer, bytes);
    }

    close(src);
    close(dest);
    return 0;
}
