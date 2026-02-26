int __fastcall sm4_ctr_cipher(int a1, _BYTE *a2, unsigned int a3, unsigned int a4)
{
  int cipher_data; // r7
  char *v9; // r8
  _DWORD *v10; // r0
  int v12; // [sp+14h] [bp-8h] BYREF

  v12 = EVP_CIPHER_CTX_num(a1);
  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v9 = (char *)EVP_CIPHER_CTX_iv_noconst(a1);
  v10 = (_DWORD *)EVP_CIPHER_CTX_buf_noconst(a1);
  CRYPTO_ctr128_encrypt(a3, a2, a4, cipher_data, v9, v10, &v12, (void (__fastcall *)(char *, _DWORD *, int))SM4_encrypt);
  EVP_CIPHER_CTX_set_num(a1, v12);
  return 1;
}
