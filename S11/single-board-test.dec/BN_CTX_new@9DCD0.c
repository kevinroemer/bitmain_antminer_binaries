_DWORD *BN_CTX_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4

  v0 = CRYPTO_malloc(44, (int)"bn_ctx.c", 216);
  v1 = v0;
  if ( v0 )
  {
    v0[2] = 0;
    v0[1] = 0;
    *v0 = 0;
    v0[4] = 0;
    v0[3] = 0;
    v0[5] = 0;
    v0[7] = 0;
    v0[6] = 0;
    v0[8] = 0;
    v0[9] = 0;
    v0[10] = 0;
  }
  else
  {
    ERR_put_error(3, 106, 65, "bn_ctx.c", 218);
  }

  return v1;
}
