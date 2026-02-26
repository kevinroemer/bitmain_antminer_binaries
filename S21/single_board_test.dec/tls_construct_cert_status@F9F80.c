bool __fastcall tls_construct_cert_status(_DWORD *a1, int a2)
{
  return tls_construct_cert_status_body(a1, a2) != 0;
}
