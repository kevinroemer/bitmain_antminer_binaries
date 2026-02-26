char *__fastcall X509_TRUST_get0(int a1)
{
  if ( a1 < 0 )
  {
    return nullptr;
  }

  if ( a1 > 7 )
  {
    return (char *)OPENSSL_sk_value((_DWORD *)trtable, a1 - 8);
  }

  return (char *)&trstandard + 24 * a1;
}
