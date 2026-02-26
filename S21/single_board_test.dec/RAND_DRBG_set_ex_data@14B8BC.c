int __fastcall RAND_DRBG_set_ex_data(int a1, int a2, int a3)
{
  return CRYPTO_set_ex_data((int *)(a1 + 96), a2, a3);
}
