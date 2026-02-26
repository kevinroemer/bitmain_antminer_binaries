void *__fastcall realloc_strcat(char *ptr, char *s)
{
  size_t v4; // r5
  char *v5; // r0
  unsigned int v6; // r0
  char *v7; // r0
  char *v8; // r5
  char *v9; // r0

  v4 = strlen(s);
  if ( v4 )
  {
    v5 = ptr;
    if ( ptr )
    {
      v5 = (char *)strlen(ptr);
    }

    v6 = (unsigned int)&v5[v4 + 1];
    if ( v6 << 30 )
    {
      v6 = (v6 & 0xFFFFFFFC) + 4;
    }

    v7 = (char *)cgmalloc(v6, "util.c", &_func___10687.__size[16], 3210);
    v8 = v7;
    if ( ptr )
    {
      sprintf(v7, "%s%s", ptr, s);
      v9 = ptr;
      ptr = v8;
      free(v9);
    }
    else
    {
      ptr = v7;
      strcpy(v7, s);
    }
  }

  return ptr;
}
