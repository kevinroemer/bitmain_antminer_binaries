int __fastcall tls_construct_ctos_maxfragmentlen(int a1, int a2)
{
  int v5; // r1

  if ( !*(_BYTE *)(a1 + 1472) )
  {
    return 2;
  }

  if ( WPACKET_put_bytes__(a2, a2, 1, 0, 2)
    && WPACKET_start_sub_packet_len__(a2, 2)
    && WPACKET_put_bytes__(a2, v5, *(unsigned __int8 *)(a1 + 1472), 0, 1)
    && WPACKET_close(a2) )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 549, 68, "ssl/statem/extensions_clnt.c", 81);
  return 0;
}
