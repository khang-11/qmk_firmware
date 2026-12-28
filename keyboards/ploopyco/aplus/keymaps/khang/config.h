/* Copyright 2020 Christopher Courtney, aka Drashna Jael're  (@drashna) <drashna@live.com>
 * Copyright 2019 Sunjun Kim
 * Copyright 2020 Ploopy Corporation
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#pragma once

#define DYNAMIC_KEYMAP_LAYER_COUNT 8

/* Pin DPI to 900 CPI to match Adept. */
#define PLOOPY_DPI_OPTIONS { 900 }
#define PLOOPY_DPI_DEFAULT 0

/* Match Adept's drag-scroll speed (64.0, standard scroll) and direction. */
#undef POINTING_DEVICE_HIRES_SCROLL_ENABLE
#undef POINTING_DEVICE_HIRES_SCROLL_MULTIPLIER
#undef POINTING_DEVICE_HIRES_SCROLL_EXPONENT
#undef PLOOPY_DRAGSCROLL_INVERT
#undef PLOOPY_DRAGSCROLL_DIVISOR_H
#undef PLOOPY_DRAGSCROLL_DIVISOR_V
#define PLOOPY_DRAGSCROLL_DIVISOR_H 64.0
#define PLOOPY_DRAGSCROLL_DIVISOR_V 64.0