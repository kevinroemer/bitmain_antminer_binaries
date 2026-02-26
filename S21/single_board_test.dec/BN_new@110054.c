int BN_new()
{
  int v0; // r0
  int v1; // r4

  v0 = CRYPTO_zalloc(20, "crypto/bn/bn_lib.c", 246);
  v1 = v0;
  if ( v0 )
  {
    *(_DWORD *)(v0 + 16) = 1;
  }
  else
  {
    ERR_put_error(3, 113, 65, "crypto/bn/bn_lib.c", 247);
  }

  return v1;
}
