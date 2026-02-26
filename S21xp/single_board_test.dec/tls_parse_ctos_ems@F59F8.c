int __fastcall tls_parse_ctos_ems(int a1, int a2)
{
  _DWORD *v2; // r2

  if ( *(_DWORD *)(a2 + 4) )
  {
    ossl_statem_fatal(a1, 50, 570, 110, "ssl/statem/extensions_srvr.c", 993);
    return 0;
  }
  else
  {
    v2 = *(_DWORD **)(a1 + 124);
    *v2 |= 512u;
    return 1;
  }
}
