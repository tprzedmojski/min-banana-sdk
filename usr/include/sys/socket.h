#pragma once
#include <sys/types.h>
typedef unsigned socklen_t;
typedef unsigned char sa_family_t;
struct sockaddr { unsigned char sa_len; sa_family_t sa_family; char sa_data[14]; };
#define AF_INET 2
#define PF_INET AF_INET
#define SOCK_STREAM 1
#define SOCK_DGRAM 2
#define SOMAXCONN 128
#define SOL_SOCKET 0xffff
#define SO_REUSEADDR 4
#define SO_BROADCAST 32
#define SO_SNDBUF 0x1001
#define SO_RCVBUF 0x1002
#define SO_ERROR 0x1007
#define MSG_PEEK 2
#ifdef __cplusplus
extern "C" {
#endif
int socket(int, int, int);
int bind(int, const struct sockaddr *, socklen_t) __asm("_bind");
int connect(int, const struct sockaddr *, socklen_t) __asm("_connect");
int listen(int, int) __asm("_listen");
int accept(int, struct sockaddr *, socklen_t *) __asm("_accept");
int getsockname(int, struct sockaddr *, socklen_t *) __asm("_getsockname");
int getpeername(int, struct sockaddr *, socklen_t *) __asm("_getpeername");
int getsockopt(int, int, int, void *, socklen_t *);
int setsockopt(int, int, int, const void *, socklen_t);
int shutdown(int, int);
ssize_t send(int, const void *, size_t, int) __asm("_send");
ssize_t recv(int, void *, size_t, int) __asm("_recv");
ssize_t sendto(int, const void *, size_t, int, const struct sockaddr *, socklen_t) __asm("_sendto");
ssize_t recvfrom(int, void *, size_t, int, struct sockaddr *, socklen_t *) __asm("_recvfrom");
#ifdef __cplusplus
}
#endif
#include <sys/select.h>
struct linger { int l_onoff, l_linger; };
struct sockaddr_storage {
    unsigned char ss_len;
    sa_family_t ss_family;
    char padding[6];
    long long storage[15];
};
#define SO_KEEPALIVE 8
#define SO_LINGER_SEC 0x1080
#if defined(_POSIX_C_SOURCE) && !defined(_DARWIN_C_SOURCE)
#define SO_LINGER SO_LINGER_SEC
#else
#define SO_LINGER 0x80
#endif
#define AF_UNIX 1
#define AF_UNSPEC 0
#define AF_INET6 30
#define PF_UNIX AF_UNIX
#define PF_INET6 AF_INET6
#define SOCK_RAW 3
#define SO_REUSEPORT 0x200
#define SO_RCVTIMEO 0x1006
#define SO_SNDTIMEO 0x1005
#define SO_NOSIGPIPE 0x1022
#define MSG_DONTWAIT 0x80
#define MSG_WAITALL 0x40
#define SHUT_RD 0
#define SHUT_WR 1
#define SHUT_RDWR 2
#ifdef __cplusplus
extern "C"
#endif
int socketpair(int, int, int, int[2]) __asm("_socketpair");
