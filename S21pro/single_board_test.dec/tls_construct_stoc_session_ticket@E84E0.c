int __fastcall tls_construct_stoc_session_ticket(int a1, int a2)
{
  if ( *(_DWORD *)(a1 + 1372) && tls_use_ticket(a1) )
  {
    if ( WPACKET_put_bytes__(a2, a2, 35, 0, 2) && WPACKET_put_bytes__(a2, a2, 0, 0, 2) )
    {
      return 1;
    }
    else
    {
      ossl_statem_fatal(a1, 80, 460, 68, "ssl/statem/extensions_srvr.c", 1488);
      return 0;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1372) = 0;
    return 2;
  }
}
