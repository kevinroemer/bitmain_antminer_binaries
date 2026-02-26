int __fastcall SSL_certs_clear(int a1, int a2)
{
  return ssl_cert_clear_certs(*(_DWORD *)(a1 + 1028), a2);
}
