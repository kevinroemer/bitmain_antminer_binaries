char *__fastcall realloc_strcat(char *a1, char *s)
{
  size_t v4; // r0
  size_t v5; // r0
  char *v6; // r4
  size_t v8; // r0
  char *v9; // r0

  v4 = strlen(s);
  if ( !v4 )
  {
    return a1;
  }

  if ( a1 )
  {
    v5 = strlen(a1) + v4 + 1;
    if ( v5 << 30 )
    {
      v5 = (v5 & 0xFFFFFFFC) + 4;
    }

    v6 = (char *)cgmalloc(v5, "util.c", "realloc_strcat", 3413);
    sprintf(v6, "%s%s", a1, s);
    free(a1);
    return v6;
  }
  else
  {
    v8 = v4 + 1;
    if ( v8 << 30 )
    {
      v8 = (v8 & 0xFFFFFFFC) + 4;
    }

    v9 = (char *)cgmalloc(v8, "util.c", "realloc_strcat", 3413);
    return strcpy(v9, s);
  }
}
