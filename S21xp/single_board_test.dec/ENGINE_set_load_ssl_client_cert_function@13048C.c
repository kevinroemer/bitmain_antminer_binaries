int __fastcall ENGINE_set_load_ssl_client_cert_function(int a1, int a2)
{
  *(_DWORD *)(a1 + 68) = a2;
  return 1;
}
