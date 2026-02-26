int __fastcall tls_construct_stoc_psk(int a1, int a2)
{
  int v5; // r1

  if ( !*(_DWORD *)(a1 + 140) )
  {
    return 2;
  }

  if ( WPACKET_put_bytes__(a2, a2, 41, 0, 2)
    && WPACKET_start_sub_packet_len__(a2, 2)
    && WPACKET_put_bytes__(a2, v5, *(_DWORD *)(a1 + 1476), *(int *)(a1 + 1476) >> 31, 2)
    && WPACKET_close(a2) )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 504, 68, "ssl/statem/extensions_srvr.c", 1975);
  return 0;
}
