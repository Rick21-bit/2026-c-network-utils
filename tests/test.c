"#include <stdio.h>
#include "../src/net.h"

int main() {
    const char* ip = resolve_hostname("localhost");
    if (!ip) { printf("FAIL\n"); return 1; }
    printf("PASS ip=%s\n", ip); return 0;
}
"