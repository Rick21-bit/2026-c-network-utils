"#include "net.h"
#include <netdb.h>
#include <arpa/inet.h>

const char* resolve_hostname(const char* host) {
    struct hostent* h = gethostbyname(host);
    if (!h) return NULL;
    return inet_ntoa(*(struct in_addr*)h->h_addr);
}
"