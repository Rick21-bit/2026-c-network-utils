"#include <stdio.h>
#include "net.h"

int main() {
    const char* ip = resolve_hostname("example.com");
    if (ip) printf("IP: %s\n", ip);
    return 0;
}
"