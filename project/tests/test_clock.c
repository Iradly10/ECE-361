
#include <stdio.h>
#include <string.h>
#include "../clock.h"

static int tests_run = 0;
static int tests_failed = 0;

#define CHECK(condition) do {                          \
    tests_run++;                                       \
    if (condition) {                                   \
        printf("PASS: %s\n", #condition);              \
    } else {                                           \
        printf("FAIL: %s (line %d)\n",                 \
               #condition, __LINE__);                  \
        tests_failed++;                                \
    }                                                  \
} while (0)

/* Check the formatted UTC timestamp for a given tick. */
static int check_time(time_t start,
                      size_t tick,
                      const char *expected)
{
    char date[32];

    time_t timestamp = clock_timestamp(start, tick);

    if (clock_format(timestamp, date, sizeof(date)) != 0)
    {
        return 0;
    }

    return strcmp(date, expected) == 0;
}

int main(void)
{
    printf("Testing Washing Machine Clock\n\n");

    /* Test that the starting timestamp prints correctly. */
    CHECK(check_time(
        (time_t)1793577580,
        0,
        "2026-11-01 23:59:40"));

    /* Test the timestamp 59 seconds later. */
    CHECK(check_time(
        (time_t)1793577580,
        59,
        "2026-11-02 00:00:39"));

    /* Test midnight rollover. */
    CHECK(check_time(
        (time_t)1793577599,
        1,
        "2026-11-02 00:00:00"));

    /* Test February rollover in a non-leap year. */
    CHECK(check_time(
        (time_t)1803859199,
        1,
        "2027-03-01 00:00:00"));

    printf("\nTests run: %d\n", tests_run);
    printf("Tests passed: %d\n", tests_run - tests_failed);
    printf("Tests failed: %d\n", tests_failed);

    return tests_failed == 0 ? 0 : 1;
}
