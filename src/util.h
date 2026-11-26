#ifndef util_h
#define util_h 1

#include "multibyte.h"

int get_align(void);
void push_align(int a);
void pop_align(void);

#ifdef MULTIBYTE
/* multibyte.c uses towupper() and works on wint_t */
wint_t uppercase(wint_t c);
#else
int uppercase(int c);
#endif
void uppercase_str(CHAR *s);

void set_char(CHAR *s, CHAR c);

int x2dec(CHAR *s, int base);

void print_error(char *error, CHAR *text);

int extract_entity_number(CHAR *s);

/* Takes narrow text in both build variants, so the parameter is not CHAR-typed. */
int atoi_clamped(const char *s);

#endif
