int __fastcall rc4_cipher(int a1, int a2, int a3, int a4)
{
  int cipher_data; // r0

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  RC4(cipher_data, a4, a3, a2);
  return 1;
}
