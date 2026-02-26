int __fastcall i2d_re_X509_tbs(size_t *a1, _BYTE **a2)
{
  a1[17] = 1;
  return i2d_X509_CINF(a1, a2);
}
