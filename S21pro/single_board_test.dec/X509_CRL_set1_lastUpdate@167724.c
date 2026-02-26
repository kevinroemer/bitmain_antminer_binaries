int __fastcall X509_CRL_set1_lastUpdate(int result, int *a2)
{
  if ( result )
  {
    return x509_set1_time((int *)(result + 16), a2);
  }

  return result;
}
