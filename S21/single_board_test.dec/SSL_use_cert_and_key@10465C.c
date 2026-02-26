int __fastcall SSL_use_cert_and_key(int a1, int a2, int a3, int a4, int a5)
{
  return ssl_set_cert_and_key(a1, 0, a2, a3, a4, a5);
}
