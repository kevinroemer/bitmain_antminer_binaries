int __fastcall aes_gcm_cleanup(int a1)
{
  int result; // r0
  int v3; // r4
  int v4; // r6

  result = EVP_CIPHER_CTX_get_cipher_data(a1);
  v3 = result;
  if ( result )
  {
    OPENSSL_cleanse(result + 256, 424u);
    v4 = *(_DWORD *)(v3 + 680);
    if ( v4 != EVP_CIPHER_CTX_iv_noconst(a1) )
    {
      CRYPTO_free(*(_DWORD *)(v3 + 680), "crypto/evp/e_aes.c", 2841);
    }

    return 1;
  }

  return result;
}
