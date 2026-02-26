int __fastcall tls_construct_ctos_etm(int a1, int a2)
{
  int v5; // r1

  if ( (*(_DWORD *)(a1 + 1260) & 0x80000) != 0 )
  {
    return 2;
  }

  if ( WPACKET_put_bytes__(a2, a2, 22, 0, 2) && WPACKET_put_bytes__(a2, v5, 0, 0, 2) )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 469, 68, "ssl/statem/extensions_clnt.c", 479);
  return 0;
}
