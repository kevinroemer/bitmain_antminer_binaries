int __fastcall aes_ocb_cleanup(int a1)
{
  int cipher_data; // r0

  cipher_data = EVP_CIPHER_CTX_get_cipher_data(a1);
  CRYPTO_ocb128_cleanup(cipher_data + 504);
  return 1;
}
