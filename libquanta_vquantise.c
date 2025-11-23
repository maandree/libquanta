/* See LICENSE file for copyright and license details. */
#include "common.h"


struct libquanta_image *
libquanta_vquantise(struct libquanta_palette *palette, va_list args)
{
	return libquanta_vquantise_wu(palette, args);
}
