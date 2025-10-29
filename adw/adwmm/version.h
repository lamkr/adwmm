#ifndef _ADWMM_VERSION_H
#define _ADWMM_VERSION_H

/* Copyright (C) 2019 The adwmm Development Team
 *
 * This library is free software; you can redistribute it and/or
 * modify it under the terms of the GNU Lesser General Public
 * License as published by the Free Software Foundation; either
 * version 2.1 of the License, or (at your option) any later version.
 *
 * This library is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
 * Lesser General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public
 * License along with this library. If not, see <http://www.gnu.org/licenses/>.
 */

#include <adwmmconfig.h>

// ADWMM_M*_VERSION are defined in adwmmconfig.h.
// They are described here because Doxygen does not document adwmmconfig.h.

#ifdef DOXYGEN_SHOULD_SKIP_THIS
// Only Doxygen sees this.
#define ADWMM_MAJOR_VERSION
#define ADWMM_MINOR_VERSION
#define ADWMM_MICRO_VERSION
#endif

/** @defgroup Version Version
 * Gtkmm version
 * @{
 */

/** @def ADWMM_MAJOR_VERSION
 * The major version number of the ADWMM library.
 *
 * From the headers used at application compile time.
 * E.g. in ADWMM version 4.2.1 this is 4.
 */

/** @def ADWMM_MINOR_VERSION
 * The minor version number of the ADWMM library.
 *
 * From the headers used at application compile time.
 * E.g. in ADWMM version 4.2.1 this is 2.
 */

/** @def ADWMM_MICRO_VERSION
 * The micro version number of the ADWMM library.
 *
 * From the headers used at application compile time.
 * E.g. in ADWMM version 4.2.1 this is 1.
 */

/** Checks the version of the ADWMM header files at compile time.
 *
 * Returns <tt>true</tt> if the version of the ADWMM header files
 * is the same as or newer than the passed-in version.
 *
 * @newin{3,96}
 *
 * @param major Major version (e.g. 4 for version 4.2.1)
 * @param minor Minor version (e.g. 2 for version 4.2.1)
 * @param micro Micro version (e.g. 1 for version 4.2.1)
 * @returns <tt>true</tt> if ADWMM headers are new enough.
 */
#define ADWMM_CHECK_VERSION(major, minor, micro) \
  (ADWMM_MAJOR_VERSION > (major) || \
  (ADWMM_MAJOR_VERSION == (major) && ADWMM_MINOR_VERSION > (minor)) || \
  (ADWMM_MAJOR_VERSION == (major) && ADWMM_MINOR_VERSION == (minor) && \
   ADWMM_MICRO_VERSION >= (micro)))

/** @} */ // end of group Version

#endif // _ADWMM_VERSION_H
