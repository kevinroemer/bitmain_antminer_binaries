int __fastcall ssl_do_client_cert_cb(_DWORD *a1, int a2, int a3)
{
  int v3; // r3
  int v7; // r6
  int client_CA_list; // r0
  int result; // r0
  int (__fastcall *v10)(_DWORD *, int, int); // r3

  v3 = a1[308];
  v7 = *(_DWORD *)(v3 + 292);
  if ( v7 )
  {
    client_CA_list = SSL_get_client_CA_list(a1);
    result = ENGINE_load_ssl_client_cert(v7, a1, client_CA_list, a2, a3, 0, 0, 0);
    if ( result )
    {
      return result;
    }

    v3 = a1[308];
  }

  v10 = *(int (__fastcall **)(_DWORD *, int, int))(v3 + 120);
  if ( v10 )
  {
    return v10(a1, a2, a3);
  }
  else
  {
    return 0;
  }
}
