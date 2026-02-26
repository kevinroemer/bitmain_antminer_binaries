int __fastcall des_init_key(int a1, int a2)
{
  int cipher_data; // r0

  *(_DWORD *)(EVP_CIPHER_CTX_get_cipher_data(a1) + 128) = 0;
  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  DES_set_key_unchecked(a2, cipher_data);
  return 1;
}
