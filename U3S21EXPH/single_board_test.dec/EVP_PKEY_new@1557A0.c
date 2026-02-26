_DWORD *EVP_PKEY_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4

  v0 = CRYPTO_malloc(32, (int)"p_lib.c", 180);
  v1 = v0;
  if ( v0 )
  {
    *v0 = 0;
    v0[1] = 0;
    v0[3] = 0;
    v0[4] = 0;
    v0[5] = 0;
    v0[7] = 0;
    v0[2] = 1;
    v0[6] = 1;
  }
  else
  {
    ERR_put_error(6, 106, 65, (int)"p_lib.c", 182);
  }

  return v1;
}
