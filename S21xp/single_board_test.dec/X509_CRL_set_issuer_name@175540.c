int __fastcall X509_CRL_set_issuer_name(int result, int a2)
{
  if ( result )
  {
    return X509_NAME_set(result + 12, a2);
  }

  return result;
}
