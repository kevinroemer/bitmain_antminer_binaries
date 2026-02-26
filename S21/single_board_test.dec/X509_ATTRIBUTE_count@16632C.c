int __fastcall X509_ATTRIBUTE_count(int result)
{
  if ( result )
  {
    return OPENSSL_sk_num(*(_DWORD *)(result + 4));
  }

  return result;
}
