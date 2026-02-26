int __fastcall X509_set1_notBefore(int result, int *a2)
{
  if ( result )
  {
    return x509_set1_time((int *)(result + 32), a2);
  }

  return result;
}
