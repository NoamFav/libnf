/* SPDX-FileCopyrightText: 2026 Noam Favier */
/* SPDX-License-Identifier: Apache-2.0 */

#include "libft.h"

void nf_lstdelone(t_list *lst, void (*del)(void *)) {
  if (!lst || !del)
    return;
  (*del)(lst->content);
  free(lst);
}
