int __fastcall EVP_PKEY_asn1_get0(int a1)
{
  if ( a1 < 0 )
  {
    return 0;
  }

  if ( a1 > 11 )
  {
    return sk_value((_DWORD *)app_methods, a1 - 12);
  }

  return (int)*(&standard_methods_0 + a1);
}
