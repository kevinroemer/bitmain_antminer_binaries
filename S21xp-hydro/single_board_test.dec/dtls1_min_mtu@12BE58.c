int __fastcall dtls1_min_mtu(int a1)
{
  int wbio; // r0

  wbio = SSL_get_wbio(a1);
  return 256 - BIO_ctrl(wbio, 49, 0, 0);
}
