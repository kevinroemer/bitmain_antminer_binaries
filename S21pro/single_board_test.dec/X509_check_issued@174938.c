int __fastcall X509_check_issued(int a1, int *a2)
{
  int result; // r0

  result = x509_likely_issued(a1, a2);
  if ( !result )
  {
    return x509_signing_allowed(a1, (int)a2);
  }

  return result;
}
