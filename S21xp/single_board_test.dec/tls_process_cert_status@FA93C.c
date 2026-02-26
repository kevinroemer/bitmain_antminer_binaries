int __fastcall tls_process_cert_status(_DWORD *a1, int a2)
{
  if ( tls_process_cert_status_body(a1, a2) )
  {
    return 3;
  }
  else
  {
    return 0;
  }
}
