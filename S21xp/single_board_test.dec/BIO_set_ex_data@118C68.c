int __fastcall BIO_set_ex_data(int a1)
{
  return CRYPTO_set_ex_data(a1 + 72);
}
