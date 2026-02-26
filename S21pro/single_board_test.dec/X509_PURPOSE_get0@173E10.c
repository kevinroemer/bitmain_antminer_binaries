char *__fastcall X509_PURPOSE_get0(int a1)
{
  if ( a1 < 0 )
  {
    return nullptr;
  }

  if ( a1 > 8 )
  {
    return (char *)OPENSSL_sk_value((_DWORD *)xptable, a1 - 9);
  }

  return (char *)&xstandard + 28 * a1;
}
