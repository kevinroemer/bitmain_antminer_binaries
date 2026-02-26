int __fastcall tls_construct_stoc_use_srtp(int a1, int a2)
{
  int v5; // r1
  int v6; // r1
  int v7; // r1

  if ( !*(_DWORD *)(a1 + 1512) )
  {
    return 2;
  }

  if ( WPACKET_put_bytes__(a2, a2, 14, 0, 2)
    && WPACKET_start_sub_packet_len__(a2, 2)
    && WPACKET_put_bytes__(a2, v5, 2, 0, 2)
    && WPACKET_put_bytes__(a2, v6, *(_DWORD *)(*(_DWORD *)(a1 + 1512) + 4), 0, 2)
    && WPACKET_put_bytes__(a2, v7, 0, 0, 1)
    && WPACKET_close(a2) )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 462, 68, "ssl/statem/extensions_srvr.c", 1604);
  return 0;
}
