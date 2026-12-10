#include <stdint.h>
#include <stddef.h>
#include <stdbool.h>
#include <limine.h>

__attribute__((used, section(".limine_request")))
static volatile uint64_t limine_base_revision[] = LIMINE_BASE_REVISION(6);


