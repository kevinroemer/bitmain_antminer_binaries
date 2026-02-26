int __fastcall CRYPTO_get_ex_data(_DWORD *a1, int a2, int a3)
{
  if ( *a1 && a2 < OPENSSL_sk_num(*a1, a2, a3) )
  {
    return OPENSSL_sk_value(*a1, a2);
  }
  else
  {
    return 0;
  }
}
