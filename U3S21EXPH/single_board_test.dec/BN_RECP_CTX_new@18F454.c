_DWORD *BN_RECP_CTX_new()
{
  _BYTE *v0; // r0
  _DWORD *v1; // r4

  v0 = CRYPTO_malloc(52, (int)"bn_recp.c", 75);
  v1 = v0;
  if ( v0 )
  {
    BN_init(v0);
    BN_init(v1 + 5);
    v1[10] = 0;
    v1[12] = 1;
  }

  return v1;
}
