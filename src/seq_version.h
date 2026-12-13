/**
 * @file        seq_version.h
 * @brief       The version of seq, written by libNIMA from libnima.yml.
 *
 * Change version: in libnima.yml, not this file. libNIMA writes it again on every
 * install, and its editor whenever it saves libnima.yml.
 *
 * SPDX-License-Identifier: Apache-2.0
 */

#ifndef SEQ_VERSION_H
#define SEQ_VERSION_H

#define SEQ_VERSION_MAJOR      2
#define SEQ_VERSION_MINOR      1
#define SEQ_VERSION_PATCH      0

/** The version as one number, for #if SEQ_VERSION >= SEQ_VERSION_OF(1, 2, 0). */
#define SEQ_VERSION_OF(major, minor, patch)  ((major) * 65536UL + (minor) * 256UL + (patch))
#define SEQ_VERSION            SEQ_VERSION_OF(SEQ_VERSION_MAJOR, SEQ_VERSION_MINOR, SEQ_VERSION_PATCH)

/** The version as text, such as "1.2.0", made from the three numbers. */
#define SEQ_VERSION_STRING     SEQ_VERSION_TEXT(SEQ_VERSION_MAJOR) "." \
                               SEQ_VERSION_TEXT(SEQ_VERSION_MINOR) "." \
                               SEQ_VERSION_TEXT(SEQ_VERSION_PATCH)
#define SEQ_VERSION_TEXT(x)    SEQ_VERSION_TEXT_(x)
#define SEQ_VERSION_TEXT_(x)   #x

#endif /* SEQ_VERSION_H */
