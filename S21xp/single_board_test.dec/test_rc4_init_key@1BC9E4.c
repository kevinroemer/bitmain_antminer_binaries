int __fastcall test_rc4_init_key(int a1, const void *a2)
{
  void *cipher_data; // r5
  size_t v5; // r0
  int v6; // r5
  int v7; // r6
  int v8; // r0

  fwrite("(TEST_ENG_OPENSSL_RC4) test_init_key() called\n", 1u, 46u, (FILE *)stderr);
  cipher_data = (void *)EVP_CIPHER_CTX_get_cipher_data(a1);
  v5 = EVP_CIPHER_CTX_key_length(a1);
  memcpy(cipher_data, a2, v5);
  v6 = EVP_CIPHER_CTX_get_cipher_data(a1);
  v7 = EVP_CIPHER_CTX_key_length(a1);
  v8 = EVP_CIPHER_CTX_get_cipher_data(a1);
  RC4_set_key((_DWORD *)(v6 + 16), v7, v8);
  return 1;
}
