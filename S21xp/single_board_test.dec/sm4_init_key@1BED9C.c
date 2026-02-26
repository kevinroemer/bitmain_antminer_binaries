int __fastcall sm4_init_key(int a1, int a2)
{
  int cipher_data; // r0

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  SM4_set_key(a2, cipher_data);
  return 1;
}
