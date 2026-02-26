int __fastcall SSL_CTX_set_cert_cb(int a1)
{
  return ssl_cert_set_cert_cb(*(_DWORD *)(a1 + 176));
}
