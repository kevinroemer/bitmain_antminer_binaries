char *__fastcall opt_show_charp(_BYTE *a1, const char **a2)
{
  size_t v4; // r0
  size_t v5; // r5
  char *result; // r0
  _BYTE *v7; // r4

  v4 = strlen(*a2);
  *a1 = 34;
  if ( v4 > 78 )
  {
    result = strncpy(a1 + 1, *a2, 78u);
    a1[79] = 34;
  }
  else
  {
    v5 = v4;
    result = strncpy(a1 + 1, *a2, v4);
    v7 = &a1[v5];
    v7[1] = 34;
    if ( v5 != 78 )
    {
      v7[2] = 0;
    }
  }

  return result;
}
