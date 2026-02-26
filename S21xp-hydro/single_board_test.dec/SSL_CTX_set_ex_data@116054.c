int __fastcall SSL_CTX_set_ex_data(int a1)
{
  return CRYPTO_set_ex_data(a1 + 128);
}
