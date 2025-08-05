#include <stdlib.h>
#include <unistd.h>

int main() {
    setuid(0); // Run as root
    system("/usr/bin/killall -9 usbmuxd");
    return 0;
}
