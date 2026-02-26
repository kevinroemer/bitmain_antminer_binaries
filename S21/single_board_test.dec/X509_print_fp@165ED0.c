bool __fastcall X509_print_fp(int a1, int a2)
{
  return X509_print_ex_fp(a1, a2, 0, 0);
}
