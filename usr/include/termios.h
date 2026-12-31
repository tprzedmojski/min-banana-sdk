#pragma once
typedef unsigned long tcflag_t, speed_t;
typedef unsigned char cc_t;
struct termios {
    tcflag_t c_iflag, c_oflag, c_cflag, c_lflag;
    cc_t c_cc[20];
    speed_t c_ispeed, c_ospeed;
};
#define ECHO 8
#define TCSANOW 0
#define TCSAFLUSH 2
#ifdef __cplusplus
extern "C" {
#endif
int tcgetattr(int, struct termios *);
int tcsetattr(int, int, const struct termios *);
#ifdef __cplusplus
}
#endif
#define B0 0
#define VMIN 16
#define VTIME 17
#define NCCS 20
#define ICANON 256
#define CS5 0
#define CS6 256
#define CS7 512
#define CS8 768
#define CSIZE 768
#define PARENB 4096
#define PARODD 8192
#define IXON 512
#define IXOFF 1024
#define IXANY 2048
#ifdef __cplusplus
extern "C" {
#endif
speed_t cfgetispeed(const struct termios *);
speed_t cfgetospeed(const struct termios *);
int cfsetispeed(struct termios *, speed_t);
int cfsetospeed(struct termios *, speed_t);
int tcdrain(int);
int tcflow(int, int);
int tcflush(int, int);
int tcsendbreak(int, int);
#ifdef __cplusplus
}
#endif
#define B50 50
#define B75 75
#define B110 110
#define B134 134
#define B150 150
#define B200 200
#define B300 300
#define B600 600
#define B1200 1200
#define B1800 1800
#define B2400 2400
#define B4800 4800
#define B9600 9600
#define B19200 19200
#define B38400 38400
#define B57600 57600
#define B115200 115200
#define B230400 230400
#define TCSADRAIN 1
#define TCIFLUSH 1
#define TCOFLUSH 2
#define TCIOFLUSH 3
#define TCOOFF 1
#define TCOON 2
#define TCIOFF 3
#define TCION 4
#define IGNBRK 1
#define BRKINT 2
#define IGNPAR 4
#define PARMRK 8
#define INPCK 16
#define ISTRIP 32
#define INLCR 64
#define IGNCR 128
#define ICRNL 256
#define OPOST 1
#define CSTOPB 1024
#define CREAD 2048
#define HUPCL 16384
#define CLOCAL 32768
#define ECHOE 2
#define ECHOK 4
#define ECHONL 16
#define ISIG 128
#define IEXTEN 1024
#define NOFLSH 2147483648
#define TOSTOP 4194304
#define VINTR 8
#define VQUIT 9
#define VERASE 3
#define VKILL 5
#define VEOF 0
#define VEOL 1
#define VSTART 12
#define VSTOP 13
#define VSUSP 10
#define ONLCR 2
#define VDISCARD 15
#define VWERASE 4
#define VLNEXT 14
#define VREPRINT 6
#define VEOL2 2
