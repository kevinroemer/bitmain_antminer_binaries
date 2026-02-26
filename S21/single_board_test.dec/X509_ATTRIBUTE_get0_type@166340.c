int __fastcall X509_ATTRIBUTE_get0_type(int result, unsigned int a2)
{
  if ( result )
  {
    return OPENSSL_sk_value(*(_DWORD **)(result + 4), a2);
  }

  return result;
}
