int __fastcall des_ede3_init_key(int a1, int a2)
{
  int cipher_data; // r4

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  *(_DWORD *)(cipher_data + 384) = 0;
  DES_set_key_unchecked(a2, cipher_data);
  DES_set_key_unchecked(a2 + 8, cipher_data + 128);
  DES_set_key_unchecked(a2 + 16, cipher_data + 256);
  return 1;
}
