int __fastcall tls_construct_stoc_status_request(int a1, int a2, int a3, int a4, int a5)
{
  int result; // r0
  int *v6; // r3
  int v7; // r2
  bool v8; // r3
  int *v12; // r3
  int v13; // r3
  _BOOL4 v14; // r2
  int v15; // r4
  int v16; // r3

  if ( a3 == 16384 || !*(_DWORD *)(a1 + 1352) )
  {
    return 2;
  }

  v6 = *(int **)(a1 + 4);
  if ( (*(_DWORD *)(v6[25] + 48) & 8) == 0 )
  {
    v7 = *v6;
    v8 = *v6 >= 772;
    if ( v7 == 65536 )
    {
      v8 = 0;
    }

    if ( a5 && v8 )
    {
      return 2;
    }
  }

  if ( !WPACKET_put_bytes__(a2, a2, 5, 0, 2) || !WPACKET_start_sub_packet_len__(a2, 2) )
  {
    v16 = 1513;
    goto LABEL_xC84A;
  }

  v12 = *(int **)(a1 + 4);
  if ( (*(_DWORD *)(v12[25] + 48) & 8) != 0 )
  {
    goto LABEL_26;
  }

  v13 = *v12;
  v14 = v13 != 65536;
  if ( v13 < 772 )
  {
    v14 = 0;
  }

  if ( !v14 || (result = tls_construct_cert_status_body(a1, a2)) != 0 )
  {
LABEL_26:
    v15 = WPACKET_close(a2);
    result = 1;
    if ( !v15 )
    {
      v16 = 1528;

LABEL_xC84A:
      ossl_statem_fatal(a1, 80, 461, 68, "ssl/statem/extensions_srvr.c", v16);
      return 0;
    }
  }

  return result;
}
