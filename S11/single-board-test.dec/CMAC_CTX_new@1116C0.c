_BYTE *CMAC_CTX_new()
{
  _BYTE *v0; // r0
  _BYTE *v1; // r4

  v0 = CRYPTO_malloc(272, (int)"cmac.c", 98);
  v1 = v0;
  if ( v0 )
  {
    EVP_CIPHER_CTX_init(v0);
    *((_DWORD *)v1 + 67) = -1;
  }

  return v1;
}
