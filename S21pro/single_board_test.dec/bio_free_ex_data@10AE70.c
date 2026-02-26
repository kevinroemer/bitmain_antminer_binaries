int __fastcall bio_free_ex_data(int a1)
{
  return CRYPTO_free_ex_data(12, a1, a1 + 72);
}
