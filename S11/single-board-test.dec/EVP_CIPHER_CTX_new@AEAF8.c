_BYTE *EVP_CIPHER_CTX_new()
{
  _BYTE *v0; // r0
  _BYTE *v1; // r4

  v0 = CRYPTO_malloc(140, (int)"evp_enc.c", 88);
  v1 = v0;
  if ( v0 )
  {
    memset(v0, 0, 140u);
  }

  return v1;
}
