int __fastcall camellia_cfb8_cipher(int a1, int a2, int a3, int a4)
{
  int cipher_data; // r6
  int v9; // r7
  int v10; // r0
  int v12; // [sp+14h] [bp-4h] BYREF

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v12 = EVP_CIPHER_CTX_num(a1);
  v9 = EVP_CIPHER_CTX_iv_noconst(a1);
  v10 = EVP_CIPHER_CTX_encrypting(a1);
  CRYPTO_cfb128_8_encrypt(a3, a2, a4, cipher_data, v9, &v12, v10, *(_DWORD *)(cipher_data + 280));
  EVP_CIPHER_CTX_set_num(a1, v12);
  return 1;
}
