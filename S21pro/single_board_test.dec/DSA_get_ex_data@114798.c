int __fastcall DSA_get_ex_data(int a1)
{
  return CRYPTO_get_ex_data(a1 + 40);
}
