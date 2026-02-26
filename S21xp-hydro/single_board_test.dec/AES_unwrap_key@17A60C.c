int __fastcall AES_unwrap_key(int a1, int a2, int a3, int a4, int a5)
{
  return CRYPTO_128_unwrap(a1, a2, a3, a4, a5, AES_decrypt);
}
