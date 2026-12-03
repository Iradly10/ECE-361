#ifndef WASHER_CLOCK_H
#define WASHER_CLOCK_H

#include <time.h>
#include <stddef.h>

/* Calculate the timestamp for the current tick. */
static inline time_t clock_timestamp(time_t start,
                                     size_t tick)
{
    return start + (time_t)tick;
}

/* Format a timestamp using UTC. */
static inline int clock_format(time_t timestamp,
                               char *date,
                               size_t size)
{
    struct tm *utc = gmtime(&timestamp);

    if (utc == NULL)
    {
        return -1;
    }

    if (strftime(date, size,
                 "%Y-%m-%d %H:%M:%S", utc) == 0)
    {
        return -1;
    }

    return 0;
}

#endif

