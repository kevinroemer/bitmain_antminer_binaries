int __fastcall tls_parse_ctos_post_handshake_auth(int a1, int a2)
{
  if ( *(_DWORD *)(a2 + 4) )
  {
    ossl_statem_fatal(a1, 50, 620, 278, "ssl/statem/extensions_srvr.c", 1296);
    return 0;
  }
  else
  {
    *(_DWORD *)(a1 + 1524) = 2;
    return 1;
  }
}
