int __fastcall tls_construct_stoc_early_data(int a1, int a2, int a3)
{
  int v6; // r1
  int v7; // r3

  if ( a3 == 8192 )
  {
    if ( !*(_DWORD *)(a1 + 3920) )
    {
      return 2;
    }

    if ( WPACKET_put_bytes__(a2, a2, 42, 0, 2)
      && WPACKET_start_sub_packet_len__(a2, 2)
      && WPACKET_put_bytes__(a2, v6, *(_DWORD *)(a1 + 3920), 0, 4)
      && WPACKET_close(a2) )
    {
      return 1;
    }

    v7 = 1943;

LABEL_xD66:
    ossl_statem_fatal(a1, 80, 531, 68, "ssl/statem/extensions_srvr.c", v7);
    return 0;
  }

  if ( *(_DWORD *)(a1 + 1452) != 2 )
  {
    return 2;
  }

  if ( !WPACKET_put_bytes__(a2, a2, 42, 0, 2) || !WPACKET_start_sub_packet_len__(a2, 2) || !WPACKET_close(a2) )
  {
    v7 = 1957;
    goto LABEL_xD66;
  }

  return 1;
}
