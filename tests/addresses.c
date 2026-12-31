#include <arpa/inet.h>
#include <netdb.h>
#include <netinet/tcp.h>
#include <poll.h>
#include <stddef.h>
_Static_assert(sizeof(struct sockaddr_in6) == 28, "IPv6 address");
_Static_assert(offsetof(struct addrinfo, ai_addr) == 32, "Darwin address order");
int lookup(const char *host, char out[INET6_ADDRSTRLEN]) {
    struct addrinfo hints = {0}, *list = NULL;
    hints.ai_family = AF_INET6;
    hints.ai_socktype = SOCK_STREAM;
    int err = getaddrinfo(host, "80", &hints, &list);
    if (err) return err;
    struct sockaddr_in6 *addr = (struct sockaddr_in6 *)list->ai_addr;
    int ok = inet_ntop(AF_INET6, &addr->sin6_addr, out, INET6_ADDRSTRLEN) != NULL;
    freeaddrinfo(list);
    return ok ? 0 : -1;
}
int readable(int fd) {
    struct pollfd item = {fd, POLLIN, 0};
    return poll(&item, 1, 100);
}
