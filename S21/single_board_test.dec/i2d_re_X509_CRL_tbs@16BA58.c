int __fastcall i2d_re_X509_CRL_tbs(int a1)
{
  *(_DWORD *)(a1 + 40) = 1;
  return i2d_X509_CRL_INFO();
}
