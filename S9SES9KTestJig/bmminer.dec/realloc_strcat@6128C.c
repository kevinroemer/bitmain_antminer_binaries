void *__cdecl realloc_strcat(char *ptr, char *s)
{
  size_t len; // [sp+Ch] [bp+Ch] BYREF
  char *ret; // [sp+10h] [bp+10h]
  size_t old; // [sp+14h] [bp+14h]

  old = 0;
  len = strlen(s);
  if ( !len )
  {
    return ptr;
  }

  if ( ptr )
  {
    old = strlen(ptr);
  }

  len += old + 1;
  align_len(&len);
  ret = (char *)cgmalloc(len, "util.c", "realloc_strcat", 3210);
  if ( ptr )
  {
    sprintf(ret, "%s%s", ptr, s);
    free(ptr);
  }
  else
  {
    strcpy(ret, s);
  }

  return ret;
}
