#include "libft.h"

void *ft_calloc(size_t nmemb, size_t size) {
  void *result;

  if (size != 0 && nmemb > (size_t)-1 / size)
    return (NULL);
  result = malloc(nmemb * size);
  if (result)
    ft_bzero(result, nmemb * size);
  return (result);
}
