#ifndef html_tags_h
#define html_tags_h

#include "multibyte.h"

void html_br(void);
void html_blockquote(void);
void html_blockquote_end(void);
void html_b(void);
void html_b_end(void);
void html_i(void);
void html_i_end(void);
void html_u(void);
void html_u_end(void);
void html_strong(void);
void html_strong_end(void);
void html_em(void);
void html_em_end(void);
void html_hn(int);
void html_hn_end(int);
void html_pre(void);
void html_pre_end(void);
void html_code(void);
void html_code_end(void);
void html_font(void);
void html_font_end(void);
void html_body(void);
void html_img(CHAR *src_location);
void html_mark(void);
void html_mark_end(void);

#endif
