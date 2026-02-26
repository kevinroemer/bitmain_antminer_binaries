_DWORD *EC_KEY_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4

  v0 = CRYPTO_malloc(36, (int)"ec_key.c", 75);
  v1 = v0;
  if ( v0 )
  {
    *v0 = 1;
    v0[6] = 1;
    v0[7] = 0;
    v0[1] = 0;
    v0[2] = 0;
    v0[3] = 0;
    v0[4] = 0;
    v0[8] = 0;
    v0[5] = 4;
  }
  else
  {
    ERR_put_error(16, 182, 65, "ec_key.c", 77);
  }

  return v1;
}
