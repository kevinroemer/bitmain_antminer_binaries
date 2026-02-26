_DWORD *BN_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4

  v0 = CRYPTO_malloc(20, (int)"bn_lib.c", 272);
  v1 = v0;
  if ( v0 )
  {
    v0[4] = 1;
    v0[1] = 0;
    v0[3] = 0;
    v0[2] = 0;
    *v0 = 0;
  }
  else
  {
    ERR_put_error(3, 113, 65, "bn_lib.c", 273);
  }

  return v1;
}
