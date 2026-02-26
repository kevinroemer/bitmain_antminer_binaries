int __fastcall tls_construct_stoc_alpn(int a1, int a2)
{
  if ( !*(_DWORD *)(*(_DWORD *)(a1 + 124) + 832) )
  {
    return 2;
  }

  if ( WPACKET_put_bytes__(a2, a2, 16, 0, 2)
    && WPACKET_start_sub_packet_len__(a2, 2)
    && WPACKET_start_sub_packet_len__(a2, 2)
    && WPACKET_sub_memcpy__(a2, *(_DWORD *)(*(_DWORD *)(a1 + 124) + 832), *(_DWORD *)(*(_DWORD *)(a1 + 124) + 836), 1)
    && WPACKET_close(a2)
    && WPACKET_close(a2) )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 451, 68, "ssl/statem/extensions_srvr.c", 1582);
  return 0;
}
