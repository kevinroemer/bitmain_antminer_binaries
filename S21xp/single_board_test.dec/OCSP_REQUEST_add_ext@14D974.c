bool __fastcall OCSP_REQUEST_add_ext(int a1)
{
  return X509v3_add_ext(a1 + 12) != 0;
}
