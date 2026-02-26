_BYTE *EVP_MD_CTX_create()
{
  _BYTE *v0; // r0
  _BYTE *v1; // r4

  v0 = CRYPTO_malloc(24, (int)"digest.c", 132);
  v1 = v0;
  if ( v0 )
  {
    memset(v0, 0, 24u);
  }

  return v1;
}
