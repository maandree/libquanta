/* See LICENSE file for copyright and license details. */
#include "common.h"


struct libquanta_image *
libquanta_quantise(struct libquanta_palette *palette, ...)
{
	va_list args;
	va_start(args, palette);
	return libquanta_vquantise(palette, args);
	va_end(args);
}
