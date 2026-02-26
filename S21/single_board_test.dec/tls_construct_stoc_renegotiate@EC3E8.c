int __fastcall tls_construct_stoc_renegotiate(int a1, int a2)
{
  int v5; // r2
  int v6; // r2

  if ( !*(_DWORD *)(*(_DWORD *)(a1 + 124) + 824) )
  {
    return 2;
  }

  if ( WPACKET_put_bytes__(a2, a2, 65281, 0, 2) )
  {
    if ( WPACKET_start_sub_packet_len__(a2, 2) )
    {
      if ( WPACKET_start_sub_packet_len__(a2, 1) )
      {
        v5 = *(_DWORD *)(*(_DWORD *)(a1 + 124) + 752);
        if ( WPACKET_memcpy(a2) )
        {
          v6 = *(_DWORD *)(*(_DWORD *)(a1 + 124) + 820);
          if ( WPACKET_memcpy(a2) )
          {
            if ( WPACKET_close(a2) && WPACKET_close(a2) )
            {
              return 1;
            }
          }
        }
      }
    }
  }

  ossl_statem_fatal(a1, 80, 458, 68, "ssl/statem/extensions_srvr.c", 1326);
  return 0;
}
