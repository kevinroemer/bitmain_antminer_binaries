int __fastcall tls_construct_ctos_sct(int a1, int a2, int a3, int a4)
{
  int v4; // r3
  int v8; // r1

  v4 = a4 != 0;
  if ( !*(_DWORD *)(a1 + 1488) )
  {
    v4 |= 1u;
  }

  if ( v4 )
  {
    return 2;
  }

  if ( WPACKET_put_bytes__(a2, a2, 18, 0, 2) && WPACKET_put_bytes__(a2, v8, 0, 0, 2) )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 474, 68, "ssl/statem/extensions_clnt.c", 500);
  return 0;
}
