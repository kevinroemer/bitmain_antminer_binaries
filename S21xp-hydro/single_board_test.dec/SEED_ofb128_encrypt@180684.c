int __fastcall SEED_ofb128_encrypt(int a1, int a2, int a3, int a4, int a5, int a6)
{
  return CRYPTO_ofb128_encrypt(a1, a2, a3, a4, a5, a6, SEED_encrypt);
}
