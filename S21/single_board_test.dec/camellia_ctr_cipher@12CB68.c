int __fastcall camellia_ctr_cipher(int a1, int a2, int a3, int a4)
{
  int cipher_data; // r5
  int v9; // r7
  int v10; // r0
  int v12; // r7
  int v13; // r0
  _DWORD v14[2]; // [sp+14h] [bp-8h] BYREF

  v14[0] = EVP_CIPHER_CTX_num(a1);
  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  if ( *(_DWORD *)(cipher_data + 284) )
  {
    v9 = EVP_CIPHER_CTX_iv_noconst(a1);
    v10 = EVP_CIPHER_CTX_buf_noconst(a1);
    CRYPTO_ctr128_encrypt_ctr32(a3, a2, a4, cipher_data, v9, v10, v14, *(_DWORD *)(cipher_data + 284));
  }
  else
  {
    v12 = EVP_CIPHER_CTX_iv_noconst(a1);
    v13 = EVP_CIPHER_CTX_buf_noconst(a1);
    CRYPTO_ctr128_encrypt(a3, a2, a4, cipher_data, v12, v13, v14, *(_DWORD *)(cipher_data + 280));
  }

  EVP_CIPHER_CTX_set_num(a1, v14[0]);
  return 1;
}
