int __fastcall tls_parse_ctos_early_data(int a1, int a2)
{
  if ( *(_DWORD *)(a2 + 4) )
  {
    ossl_statem_fatal(a1, 50, 568, 110, "ssl/statem/extensions_srvr.c", 1008);
    return 0;
  }

  else if ( *(_DWORD *)(a1 + 1100) )
  {
    ossl_statem_fatal(a1, 47, 568, 110, "ssl/statem/extensions_srvr.c", 1014);
    return 0;
  }
  else
  {
    return 1;
  }
}
