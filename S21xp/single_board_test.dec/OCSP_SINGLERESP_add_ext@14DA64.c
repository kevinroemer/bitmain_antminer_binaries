bool __fastcall OCSP_SINGLERESP_add_ext(int a1)
{
  return X509v3_add_ext(a1 + 16) != 0;
}
