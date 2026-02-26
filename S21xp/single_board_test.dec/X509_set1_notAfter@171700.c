int __fastcall X509_set1_notAfter(int result, int *a2)
{
  if ( result )
  {
    return x509_set1_time((int *)(result + 36), a2);
  }

  return result;
}
