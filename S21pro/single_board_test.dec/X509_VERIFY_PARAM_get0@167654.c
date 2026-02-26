_UNKNOWN **__fastcall X509_VERIFY_PARAM_get0(int a1)
{
  if ( a1 > 4 )
  {
    return (_UNKNOWN **)OPENSSL_sk_value((_DWORD *)param_table, a1 - 5);
  }
  else
  {
    return &default_table + 16 * a1;
  }
}
