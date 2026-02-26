_DWORD *__fastcall UI_create_method(const char *a1)
{
  _BYTE *v2; // r0
  _DWORD *v3; // r4

  v2 = CRYPTO_malloc(28, (int)"ui_lib.c", 590);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 28u);
    *v3 = BUF_strdup(a1);
  }

  return v3;
}
