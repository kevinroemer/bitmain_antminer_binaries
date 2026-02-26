int __fastcall test_rc4_cipher(int a1, _BYTE *a2, _BYTE *a3, unsigned int a4)
{
  int cipher_data; // r0

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  RC4((int *)(cipher_data + 16), a4, a3, a2);
  return 1;
}
