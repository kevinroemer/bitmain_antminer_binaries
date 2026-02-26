int __fastcall tls_construct_stoc_maxfragmentlen(int a1, int a2)
{
  int v5; // r1

  if ( (unsigned int)*(unsigned __int8 *)(*(_DWORD *)(a1 + 1140) + 492) - 1 > 3 )
  {
    return 2;
  }

  if ( WPACKET_put_bytes__(a2, a2, 1, 0, 2)
    && WPACKET_start_sub_packet_len__(a2, 2)
    && WPACKET_put_bytes__(a2, v5, *(unsigned __int8 *)(*(_DWORD *)(a1 + 1140) + 492), 0, 1)
    && WPACKET_close(a2) )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 548, 68, "ssl/statem/extensions_srvr.c", 1374);
  return 0;
}
