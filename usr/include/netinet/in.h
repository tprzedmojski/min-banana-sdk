#pragma once
#include <sys/types.h>
typedef unsigned in_addr_t;
typedef unsigned short in_port_t;
struct in_addr { in_addr_t s_addr; };
struct sockaddr_in {
    unsigned char sin_len, sin_family;
    in_port_t sin_port;
    struct in_addr sin_addr;
    char sin_zero[8];
};
#define INADDR_ANY 0u
#define INADDR_NONE 0xffffffffu
#define INADDR_BROADCAST 0xffffffffu
#define INADDR_LOOPBACK 0x7f000001u
#define AF_INET 2
#define IPPROTO_TCP 6
#define IPPROTO_UDP 17
#include <libkern/OSByteOrder.h>
#define htons(x) OSSwapInt16(x)
#define ntohs(x) OSSwapInt16(x)
#define htonl(x) OSSwapInt32(x)
#define ntohl(x) OSSwapInt32(x)
#include <sys/socket.h>
#define IPPROTO_IP 0
#define IPPROTO_IPV6 41
#define IPV6_V6ONLY 27
#define INET_ADDRSTRLEN 16
#define INET6_ADDRSTRLEN 46
struct in6_addr {
    union {
        uint8_t bytes[16];
        uint32_t words[4];
    } address;
};
#define s6_addr address.bytes
#define s6_addr32 address.words
#define IN6_IS_ADDR_V4MAPPED(a) (!(a)->s6_addr32[0] && !(a)->s6_addr32[1] && (a)->s6_addr32[2] == 0xffff0000u)
#define IN6ADDR_ANY_INIT {{{0}}}
#define IN6ADDR_LOOPBACK_INIT {{{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1}}}
struct sockaddr_in6 {
    uint8_t sin6_len;
    sa_family_t sin6_family;
    in_port_t sin6_port;
    uint32_t sin6_flowinfo;
    struct in6_addr sin6_addr;
    uint32_t sin6_scope_id;
};
#ifdef __cplusplus
extern "C" {
#endif
extern const struct in6_addr in6addr_any, in6addr_loopback;
#ifdef __cplusplus
}
#endif
