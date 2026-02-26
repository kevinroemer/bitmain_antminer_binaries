int __fastcall rc2_init_key(int a1, int a2)
{
  int cipher_data; // r5
  int v5; // r6
  _DWORD *v6; // r0

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  v5 = EVP_CIPHER_CTX_key_length(a1);
  v6 = (_DWORD *)EVP_CIPHER_CTX_get_cipher_data(a1);
  RC2_set_key(cipher_data + 4, v5, a2, *v6);
  return 1;
}
