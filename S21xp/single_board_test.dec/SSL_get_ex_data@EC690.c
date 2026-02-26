int __fastcall SSL_get_ex_data(int a1)
{
  return CRYPTO_get_ex_data(a1 + 1244);
}
