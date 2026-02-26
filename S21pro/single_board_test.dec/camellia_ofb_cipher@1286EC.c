int __fastcall camellia_ofb_cipher(int a1, int a2, int a3, int a4)
{
  int cipher_data; // r6
  int v9; // r0
  int v11; // [sp+14h] [bp-4h] BYREF

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v11 = EVP_CIPHER_CTX_num(a1);
  v9 = EVP_CIPHER_CTX_iv_noconst(a1);
  CRYPTO_ofb128_encrypt(a3, a2, a4, cipher_data, v9, &v11, *(_DWORD *)(cipher_data + 280));
  EVP_CIPHER_CTX_set_num(a1, v11);
  return 1;
}
