int __fastcall camellia_cbc_cipher(int a1, int a2, int a3, int a4)
{
  int cipher_data; // r0
  void (__fastcall *v9)(int, int, int, int, int, int); // r6
  int v10; // r4
  int v11; // r10
  int v12; // r0
  int v14; // r0
  int v15; // r0

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v9 = *(void (__fastcall **)(int, int, int, int, int, int))(cipher_data + 284);
  v10 = cipher_data;
  if ( v9 )
  {
    v11 = EVP_CIPHER_CTX_iv_noconst(a1);
    v12 = EVP_CIPHER_CTX_encrypting(a1);
    v9(a3, a2, a4, v10, v11, v12);
    return 1;
  }

  if ( EVP_CIPHER_CTX_encrypting(a1) )
  {
    v15 = EVP_CIPHER_CTX_iv_noconst(a1);
    CRYPTO_cbc128_encrypt(a3, a2, a4, v10, v15, *(_DWORD *)(v10 + 280));
    return 1;
  }

  v14 = EVP_CIPHER_CTX_iv_noconst(a1);
  CRYPTO_cbc128_decrypt(a3, a2, a4, v10, v14, *(_DWORD *)(v10 + 280));
  return 1;
}
