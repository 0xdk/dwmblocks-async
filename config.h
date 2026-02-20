#ifndef CONFIG_H
#define CONFIG_H

// String used to delimit block outputs in the status.
#define DELIMITER "  "

// Maximum number of Unicode characters that a block can output.
#define MAX_BLOCK_OUTPUT_LENGTH 45

// Control whether blocks are clickable.
#define CLICKABLE_BLOCKS 1

// Control whether a leading delimiter should be prepended to the status.
#define LEADING_DELIMITER 0

// Control whether a trailing delimiter should be appended to the status.
#define TRAILING_DELIMITER 0

// Define blocks for the status feed as X(icon, cmd, interval, signal).
#define BLOCKS(X)             \
    X("", "~/.local/bin/blocks/music", 5, 2) \
    X("", "~/.local/bin/blocks/netspeed", 1, 8)  \
    X("", "~/.local/bin/blocks/wifi", 4, 4)  \
    X("", "~/.local/bin/blocks/vpn", 10, 5) \
    X("", "~/.local/bin/blocks/blt", 4, 9)  \
    X("", "~/.local/bin/blocks/vol.sh", 0, 3)   \
    X("", "~/.local/bin/blocks/memory", 3, 7)     \
    X("", "~/.local/bin/blocks/clock", 10, 6) \
    // X("", "sb-battery", 5, 9) \
    // X("", "sb-date", 1, 10)
    //
#endif  // CONFIG_H
