int __fastcall EC_KEY_get_ex_data(int a1)
{
  return CRYPTO_get_ex_data(a1 + 40);
}
