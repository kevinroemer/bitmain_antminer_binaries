int __fastcall tls_parse_ctos_session_ticket(int a1, int *a2)
{
  int (*v2)(void); // r5
  int v3; // r3
  int v5; // r1
  int v6; // r2

  v2 = *(int (**)(void))(a1 + 1412);
  if ( !v2 )
  {
    return 1;
  }

  v3 = *(_DWORD *)(a1 + 1416);
  v5 = *a2;
  v6 = a2[1];
  if ( v2() )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 574, 68, "ssl/statem/extensions_srvr.c", 282);
  return 0;
}
