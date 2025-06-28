#include "webdev.h"
#include "birchutils.h"

int32 setupServer(int8 *host, int16 port) {
    struct sockAddr_in sock;
    int32 s;

    s = $2 socket(AF_INET, SOCK_STREAM, 0);
    assert(s > 0);
}~