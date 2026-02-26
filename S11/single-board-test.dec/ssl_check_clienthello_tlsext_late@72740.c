int __fastcall ssl_check_clienthello_tlsext_late(int a1)
{
  int v2; // r3
  int server_send_pkey; // r3
  int v4; // r2
  int v5; // r0
  int v6; // r3

  if ( *(_DWORD *)(a1 + 296) == -1 )
  {
    goto LABEL_x790;
  }

  v2 = *(_DWORD *)(a1 + 228);
  if ( !v2 || !*(_DWORD *)(v2 + 316) )
  {
    goto LABEL_x790;
  }

  server_send_pkey = ssl_get_server_send_pkey(a1);
  if ( server_send_pkey )
  {
    v4 = *(_DWORD *)(a1 + 228);
    **(_DWORD **)(a1 + 152) = server_send_pkey;
    v5 = (*(int (__fastcall **)(int, _DWORD))(v4 + 316))(a1, *(_DWORD *)(v4 + 320));
    if ( v5 != 2 )
    {
      if ( v5 != 3 )
      {
        if ( v5 )
        {
          return 1;
        }

        v6 = *(_DWORD *)(a1 + 312);
        if ( v6 )
        {
          *(_DWORD *)(a1 + 300) = 1;
          return 1;
        }

LABEL_x792:
        *(_DWORD *)(a1 + 300) = v6;
        return 1;
      }

LABEL_x790:
      v6 = 0;
      goto LABEL_x792;
    }

    ssl3_send_alert((_DWORD *)a1, 2, 80);
    return -1;
  }
  else
  {
    *(_DWORD *)(a1 + 300) = 0;
    return 1;
  }
}
