int __fastcall ssl3_send_server_certificate(_DWORD *a1)
{
  int v3; // r0
  int v4; // r3
  int v5; // r3

  if ( a1[13] != 8512 )
  {
    return (*(int (__fastcall **)(_DWORD *))(*(_DWORD *)(a1[2] + 100) + 68))(a1);
  }

  if ( ssl_get_server_send_pkey((int)a1)
    || (v5 = *(_DWORD *)(a1[22] + 836), *(_DWORD *)(v5 + 16) == 32) && (*(_DWORD *)(v5 + 12) & 0x10) == 0 )
  {
    v3 = ssl3_output_cert_chain((int)a1);
    v4 = 3315;
    if ( v3 )
    {
      a1[13] = 8513;
      return (*(int (__fastcall **)(_DWORD *))(*(_DWORD *)(a1[2] + 100) + 68))(a1);
    }
  }
  else
  {
    v4 = 3308;
  }

  ERR_put_error(20, 154, 68, "s3_srvr.c", v4);
  a1[13] = 5;
  return 0;
}
