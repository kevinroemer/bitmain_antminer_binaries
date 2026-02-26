int __fastcall des_ede_init_key(int a1, int a2)
{
  _DWORD *cipher_data; // r4

  cipher_data = (_DWORD *)EVP_CIPHER_CTX_get_cipher_data(a1);
  cipher_data[96] = 0;
  DES_set_key_unchecked(a2, cipher_data);
  DES_set_key_unchecked(a2 + 8, cipher_data + 32);
  memcpy(cipher_data + 64, cipher_data, 128u);
  return 1;
}
