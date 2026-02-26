int __fastcall SSL_SESSION_get_ex_new_index(int a1, int a2, int a3, int a4, int a5)
{
  return CRYPTO_get_ex_new_index(3, a1, a2, a3, a4, a5);
}
