int __fastcall cast_init_key(int a1, int a2)
{
  int cipher_data; // r4
  int v5; // r0

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v5 = EVP_CIPHER_CTX_key_length(a1);
  CAST_set_key(cipher_data, v5, a2);
  return 1;
}
