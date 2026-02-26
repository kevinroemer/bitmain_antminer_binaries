int __fastcall tls_construct_ctos_srp(int a1, int a2)
{
  if ( !*(_DWORD *)(a1 + 1564) )
  {
    return 2;
  }

  if ( WPACKET_put_bytes__(a2, a2, 12, 0, 2) )
  {
    if ( WPACKET_start_sub_packet_len__(a2, 2) )
    {
      if ( WPACKET_start_sub_packet_len__(a2, 1) )
      {
        if ( WPACKET_set_flags(a2, 1) )
        {
          strlen(*(const char **)(a1 + 1564));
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

  ossl_statem_fatal(a1, 80, 478, 68, "ssl/statem/extensions_clnt.c", 107);
  return 0;
}
