bool __fastcall check_issued(int a1, int a2, int a3)
{
  return x509_likely_issued(a3) == 0;
}
