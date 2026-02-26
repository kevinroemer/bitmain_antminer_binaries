bool __fastcall X509_add_ext(int a1)
{
  return X509v3_add_ext(a1 + 56) != 0;
}
