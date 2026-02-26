int __fastcall aria_ctr_cipher(int a1, int a2, int a3, int a4)
{
  int cipher_data; // r7
  int v9; // r8
  int v10; // r0
  int v12; // [sp+14h] [bp-8h] BYREF

  v12 = EVP_CIPHER_CTX_num(a1);
  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v9 = EVP_CIPHER_CTX_iv_noconst(a1);
  v10 = EVP_CIPHER_CTX_buf_noconst(a1);
  CRYPTO_ctr128_encrypt(a3, a2, a4, cipher_data, v9, v10, &v12, aria_encrypt);
  EVP_CIPHER_CTX_set_num(a1, v12);
  return 1;
}
