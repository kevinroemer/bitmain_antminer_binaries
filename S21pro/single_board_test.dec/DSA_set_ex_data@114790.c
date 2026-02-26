int __fastcall DSA_set_ex_data(int a1)
{
  return CRYPTO_set_ex_data(a1 + 40);
}
