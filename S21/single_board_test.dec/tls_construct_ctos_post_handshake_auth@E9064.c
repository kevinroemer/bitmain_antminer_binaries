int __fastcall tls_construct_ctos_post_handshake_auth(int a1, int a2)
{
  if ( !*(_DWORD *)(a1 + 1528) )
  {
    return 2;
  }

  if ( WPACKET_put_bytes__(a2, a2, 49, 0, 2) && WPACKET_start_sub_packet_len__(a2, 2) && WPACKET_close(a2) )
  {
    *(_DWORD *)(a1 + 1524) = 1;
    return 1;
  }
  else
  {
    ossl_statem_fatal(a1, 80, 619, 68, "ssl/statem/extensions_clnt.c", 1219);
    return 0;
  }
}
