int __fastcall ssl3_send_server_certificate(_DWORD *a1)
{
  _DWORD *server_send_pkey; // r0
  int v4; // r0
  int v5; // r3
  int v6; // r3

  if ( a1[13] != 8512 )
  {
    return (*(int (__fastcall **)(_DWORD *))(*(_DWORD *)(a1[2] + 100) + 68))(a1);
  }

  server_send_pkey = (_DWORD *)ssl_get_server_send_pkey((int)a1);
  if ( server_send_pkey
    || (v6 = *(_DWORD *)(a1[22] + 836), *(_DWORD *)(v6 + 16) == 32) && (*(_DWORD *)(v6 + 12) & 0x10) == 0 )
  {
    v4 = ssl3_output_cert_chain(a1, server_send_pkey);
    v5 = 3315;
    if ( v4 )
    {
      a1[13] = 8513;
      return (*(int (__fastcall **)(_DWORD *))(*(_DWORD *)(a1[2] + 100) + 68))(a1);
    }
  }
  else
  {
    v5 = 3308;
  }

  ERR_put_error(20, 154, 68, "s3_srvr.c", v5);
  a1[13] = 5;
  return 0;
}
