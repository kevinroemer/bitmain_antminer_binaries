int __fastcall OCSP_SINGLERESP_add1_ext_i2d(int a1)
{
  return X509V3_add1_i2d(a1 + 16);
}
