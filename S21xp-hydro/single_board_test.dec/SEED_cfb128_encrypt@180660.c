int __fastcall SEED_cfb128_encrypt(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  return CRYPTO_cfb128_encrypt(a1, a2, a3, a4, a5, a6, a7, SEED_encrypt);
}
