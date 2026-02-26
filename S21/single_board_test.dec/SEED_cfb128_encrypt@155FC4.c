unsigned int __fastcall SEED_cfb128_encrypt(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        unsigned int *a6,
        int a7)
{
  return CRYPTO_cfb128_encrypt(a1, a2, a3, a4, a5, a6, a7, (int (__fastcall *)(int, int, int))SEED_encrypt);
}
