_DWORD *BN_RECP_CTX_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4

  v0 = CRYPTO_zalloc((void *)52);
  v1 = v0;
  if ( v0 )
  {
    bn_init(v0);
    bn_init(v1 + 5);
    v1[12] = 1;
  }
  else
  {
    ERR_put_error(3, 150, 65, (int)"crypto/bn/bn_recp.c", 25);
  }

  return v1;
}
