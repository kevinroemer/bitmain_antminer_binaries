int __fastcall tls_construct_ctos_ems(int a1, int a2)
{
  int v4; // r1

  if ( WPACKET_put_bytes__(a2, a2, 23, 0, 2) && WPACKET_put_bytes__(a2, v4, 0, 0, 2) )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 468, 68, "ssl/statem/extensions_clnt.c", 514);
  return 0;
}
