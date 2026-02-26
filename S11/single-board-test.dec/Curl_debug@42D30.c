int __fastcall Curl_debug(int a1, unsigned int a2, const void *a3, size_t a4, int a5)
{
  const char *v9; // r2
  int result; // r0
  char *v11; // r3
  const char *v12; // r1
  const char *v13; // r3
  size_t v14; // r0
  char s[164]; // [sp+8h] [bp-A4h] BYREF

  if ( !*(_BYTE *)(a1 + 760) )
  {
    return showit(a1, a2, a3, a4);
  }

  if ( !a5 )
  {
    return showit(a1, a2, a3, a4);
  }

  v9 = *(const char **)(a5 + 156);
  if ( !v9 )
  {
    return showit(a1, a2, a3, a4);
  }

  if ( a2 - 1 > 3 )
  {
    return showit(a1, a2, a3, a4);
  }

  v11 = &s_infotype_23074[4 * a2 - 4];
  v12 = *((const char **)v11 + 6);
  v13 = *((const char **)v11 + 10);
  if ( !v12 )
  {
    return showit(a1, a2, a3, a4);
  }

  curl_msnprintf(s, 160, "[%s %s %s]", v13, v12, v9);
  v14 = strlen(s);
  result = showit(a1, 0, s, v14);
  if ( !result )
  {
    return showit(a1, a2, a3, a4);
  }

  return result;
}
