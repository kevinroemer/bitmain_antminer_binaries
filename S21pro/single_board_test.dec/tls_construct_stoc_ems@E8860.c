int __fastcall tls_construct_stoc_ems(int a1, int a2)
{
  int v5; // r1

  if ( (**(_DWORD **)(a1 + 124) & 0x200) == 0 )
  {
    return 2;
  }

  if ( WPACKET_put_bytes__(a2, a2, 23, 0, 2) && WPACKET_put_bytes__(a2, v5, 0, 0, 2) )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 454, 68, "ssl/statem/extensions_srvr.c", 1649);
  return 0;
}
