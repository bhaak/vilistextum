#ifndef fileio_h
#define fileio_h 1

#include "multibyte.h"

void quit(void);

void open_files(char *input, char *output);
void output_string(CHAR *str);
void convert_string(char *str, CHAR *converted_string);

/* 1 once read_char() reached the end of the input, 0 before. The flag
   lets a parser leave its loop instead of reading on. */
extern int input_eof;

int get_current_char(void);
int read_char(void);
void putback_char(CHAR c);

#endif
