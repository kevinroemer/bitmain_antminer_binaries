int __fastcall ssl_do_client_cert_cb(int a1, int a2, int a3)
{
  int v4; // r5
  int v7; // r6
  int client_CA_list; // r0
  int result; // r0
  int (__fastcall *v10)(int, int, int); // r3

  v4 = *(_DWORD *)(a1 + 228);
  v7 = *(_DWORD *)(v4 + 252);
  if ( v7 )
  {
    client_CA_list = SSL_get_client_CA_list(a1);
    result = ENGINE_load_ssl_client_cert(v7, a1, client_CA_list, a2, a3, 0, 0, 0);
    if ( result )
    {
      return result;
    }

    v4 = *(_DWORD *)(a1 + 228);
  }

  v10 = *(int (__fastcall **)(int, int, int))(v4 + 116);
  result = (int)v10;
  if ( v10 )
  {
    return v10(a1, a2, a3);
  }

  return result;
}
