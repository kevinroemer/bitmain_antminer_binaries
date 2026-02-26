int __fastcall i2d_re_X509_REQ_tbs(size_t *a1, _BYTE **a2)
{
  a1[2] = 1;
  return i2d_X509_REQ_INFO(a1, a2);
}
