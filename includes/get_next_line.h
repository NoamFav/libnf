/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#ifndef GET_NEXT_LINE_H
#define GET_NEXT_LINE_H

#include <stdlib.h>
#include <unistd.h>

#ifndef BUFFER_SIZE
#define BUFFER_SIZE 42
#endif

typedef struct s_stash {
  char *data;
  size_t len;
  size_t cap;
  ssize_t index;
  size_t scan;
  ssize_t n;
} t_stash;

ssize_t stash_read(int fd, t_stash *stash);
char *stash_flush(t_stash *stash, ssize_t n);
char *get_next_line(int fd);

char *free_all(t_stash *stash);
int expand_buff(t_stash *stash);
char *pop_line(t_stash *stash);
char *gnl_strdup(t_stash stash);
ssize_t isin(const char *str, size_t len);

#endif
