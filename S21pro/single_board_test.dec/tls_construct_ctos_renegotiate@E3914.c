int __fastcall tls_construct_ctos_renegotiate(int a1, int a2)
{
  if ( !*(_DWORD *)(a1 + 1516) )
  {
    return 2;
  }

  if ( WPACKET_put_bytes__(a2, a2, 65281, 0, 2)
    && WPACKET_start_sub_packet_len__(a2, 2)
    && WPACKET_sub_memcpy__(a2, *(_DWORD *)(a1 + 124) + 688, *(_DWORD *)(*(_DWORD *)(a1 + 124) + 752), 1)
    && WPACKET_close(a2) )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 473, 68, "ssl/statem/extensions_clnt.c", 29);
  return 0;
}
