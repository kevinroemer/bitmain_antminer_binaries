int __fastcall X509_CRL_add1_ext_i2d(_DWORD *a1)
{
  return X509V3_add1_i2d(*a1 + 24);
}
