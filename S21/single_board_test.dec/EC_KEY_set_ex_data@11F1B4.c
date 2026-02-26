int __fastcall EC_KEY_set_ex_data(int a1)
{
  return CRYPTO_set_ex_data(a1 + 40);
}
