#include "webdev.h"


void sysLogger(int16 priority, int8 *str) {
    openlog("webdev.c", 0, LOG_SYSLOG);
    syslog($i priority, "%s", str);
    closelog();

    return;
}

// int32 setupServer(int8 *host, int16 port) {
//     // struct sockAddr_in sock;
//     int32 s;

//     s = $32 socket(AF_INET, SOCK_STREAM, 0);
//     assert(s > 0);
// }

int main(int argc, char*argv[]) {
    int8 *str;

    str = "Server starting up";
    log(str);

    return 0;
}