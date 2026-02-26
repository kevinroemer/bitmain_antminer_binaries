_DWORD *BN_MONT_CTX_new()
{
  _DWORD *v0; // r0
  _DWORD *v1; // r4

  v0 = CRYPTO_malloc(76, (int)"bn_mont.c", 341);
  v1 = v0;
  if ( v0 )
  {
    *v0 = 0;
    BN_init(v0 + 1);
    BN_init(v1 + 6);
    BN_init(v1 + 11);
    v1[17] = 0;
    v1[16] = 0;
    v1[18] = 1;
  }

  return v1;
}
