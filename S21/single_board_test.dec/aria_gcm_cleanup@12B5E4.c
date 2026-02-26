int __fastcall aria_gcm_cleanup(int a1)
{
  int cipher_data; // r4
  int v3; // r0
  int v4; // r5

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v3 = a1;
  v4 = *(_DWORD *)(cipher_data + 712);
  if ( v4 != EVP_CIPHER_CTX_iv_noconst(v3) )
  {
    CRYPTO_free(*(_DWORD *)(cipher_data + 712), "crypto/evp/e_aria.c", 498);
  }

  return 1;
}
