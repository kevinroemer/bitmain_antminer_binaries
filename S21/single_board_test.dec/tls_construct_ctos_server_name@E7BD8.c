int __fastcall tls_construct_ctos_server_name(int a1, int a2)
{
  int v5; // r1
  size_t v6; // r0

  if ( !*(_DWORD *)(a1 + 1336) )
  {
    return 2;
  }

  if ( WPACKET_put_bytes__(a2, a2, 0, 0, 2) )
  {
    if ( WPACKET_start_sub_packet_len__(a2, 2) )
    {
      if ( WPACKET_start_sub_packet_len__(a2, 2) )
      {
        if ( WPACKET_put_bytes__(a2, v5, 0, 0, 1) )
        {
          v6 = strlen(*(const char **)(a1 + 1336));
          if ( WPACKET_sub_memcpy__(a2, *(_DWORD *)(a1 + 1336), v6, 2) )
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

  ossl_statem_fatal(a1, 80, 475, 68, "ssl/statem/extensions_clnt.c", 55);
  return 0;
}
