int __fastcall SSL_set_cert_cb(int a1, int a2, int a3)
{
  return ssl_cert_set_cert_cb(*(_DWORD *)(a1 + 1028), a2, a3);
}
