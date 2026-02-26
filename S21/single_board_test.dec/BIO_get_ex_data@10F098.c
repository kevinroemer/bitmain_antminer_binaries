int __fastcall BIO_get_ex_data(int a1)
{
  return CRYPTO_get_ex_data(a1 + 72);
}
