bool __fastcall X509_CRL_add_ext(int a1)
{
  return X509v3_add_ext(a1 + 28) != 0;
}
