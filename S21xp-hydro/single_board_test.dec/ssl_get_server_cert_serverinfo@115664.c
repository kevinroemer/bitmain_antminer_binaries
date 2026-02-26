int __fastcall ssl_get_server_cert_serverinfo(int a1, _DWORD *a2, _DWORD *a3)
{
  int v4; // r2
  int v6; // r8
  int cert_index; // r0
  int v9; // r3
  int v10; // r2
  int v11; // r3

  v4 = *(_DWORD *)(a1 + 88);
  v6 = *(_DWORD *)(a1 + 152);
  *a3 = 0;
  cert_index = ssl_cipher_get_cert_index(*(_DWORD *)(v4 + 836));
  if ( cert_index )
  {
    if ( cert_index == -1 )
    {
      ERR_put_error(20, 322, 68, "ssl_lib.c", 2513);
      return 0;
    }
  }
  else
  {
    cert_index = *(_DWORD *)(*(_DWORD *)(a1 + 152) + 60) == 0;
  }

  v9 = v6 + 28 * cert_index;
  v10 = *(_DWORD *)(v9 + 76);
  if ( !v10 )
  {
    return 0;
  }

  v11 = *(_DWORD *)(v9 + 80);
  *a2 = v10;
  *a3 = v11;
  return 1;
}
