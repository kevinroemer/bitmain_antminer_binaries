int __fastcall passwd_callback(void *a1, int a2, int a3, char *s)
{
  size_t v8; // r0
  int v9; // r4

  if ( a3 )
  {
    return 0;
  }

  v8 = strlen(s);
  v9 = curlx_uztosi(v8);
  if ( a2 <= v9 )
  {
    return 0;
  }

  memcpy(a1, s, v9 + 1);
  return v9;
}
