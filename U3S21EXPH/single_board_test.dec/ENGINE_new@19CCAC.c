int ENGINE_new()
{
  _BYTE *v0; // r0
  int v1; // r4

  v0 = CRYPTO_malloc(112, (int)"eng_lib.c", 69);
  v1 = (int)v0;
  if ( v0 )
  {
    memset(v0, 0, 112u);
    *(_DWORD *)(v1 + 88) = 1;
    CRYPTO_new_ex_data(9, v1, v1 + 96);
  }
  else
  {
    ERR_put_error(38, 122, 65, (int)"eng_lib.c", 71);
  }

  return v1;
}
