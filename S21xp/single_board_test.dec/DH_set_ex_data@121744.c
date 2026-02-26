int __fastcall DH_set_ex_data(int a1)
{
  return CRYPTO_set_ex_data(a1 + 60);
}
