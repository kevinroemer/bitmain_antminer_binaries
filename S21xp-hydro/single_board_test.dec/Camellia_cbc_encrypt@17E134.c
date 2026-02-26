int __fastcall Camellia_cbc_encrypt(int a1, int a2, int a3, int a4, int a5, int a6)
{
  if ( a6 )
  {
    return CRYPTO_cbc128_encrypt(a1, a2, a3, a4, a5, Camellia_encrypt);
  }
  else
  {
    return CRYPTO_cbc128_decrypt(a1, a2, a3, a4, a5, Camellia_decrypt);
  }
}
