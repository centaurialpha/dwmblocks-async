#ifndef CONFIG_H
#define CONFIG_H

// String used to delimit block outputs in the status.
#define DELIMITER " "

// Maximum number of Unicode characters that a block can output. status2d codes
// count too (^c#rrggbb^ is 10), so it is higher than upstream.
#define MAX_BLOCK_OUTPUT_LENGTH 128

// Control whether blocks are clickable.
#define CLICKABLE_BLOCKS 1

// Control whether a leading delimiter should be prepended to the status.
#define LEADING_DELIMITER 0

// Control whether a trailing delimiter should be appended to the status.
#define TRAILING_DELIMITER 0

// Define blocks for the status feed as X(icon, cmd, interval, signal).
// Interval 0 blocks run once at start and then only on click or signal
// (pkill -RTMIN+<signal> dwmblocks), sent by the sb-* scripts and listeners.
// Signal 10 is skipped: dwm gets it as a raw '\n' byte in the status.
#define BLOCKS(X)                \
    X("", "sb-arch", 1800, 1)    \
    X("", "sb-hemara", 60, 2)    \
    X("", "sb-picom", 0, 3)      \
    X("", "sb-dnd", 0, 4)        \
    X("", "sb-power", 0, 5)      \
    X("", "sb-docker", 0, 6)     \
    X("", "sb-backlight", 0, 7)  \
    X("", "sb-battery", 30, 8)   \
    X("", "sb-music", 0, 9)      \
    X("", "sb-volume", 0, 11)    \
    X("", "sb-clock", 20, 12)

#endif  // CONFIG_H
