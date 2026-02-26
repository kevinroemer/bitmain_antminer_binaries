int __fastcall X509_CRL_set1_nextUpdate(int result, int *a2)
{
  if ( result )
  {
    return x509_set1_time((int *)(result + 20), a2);
  }

  return result;
}
