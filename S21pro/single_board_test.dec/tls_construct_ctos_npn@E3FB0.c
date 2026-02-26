int __fastcall tls_construct_ctos_npn(int a1, int a2)
{
  int v2; // r3
  int v6; // r1

  if ( !*(_DWORD *)(*(_DWORD *)(a1 + 1232) + 392) )
  {
    return 2;
  }

  v2 = *(_DWORD *)(a1 + 124);
  if ( *(_DWORD *)(v2 + 384) )
  {
    if ( *(_DWORD *)(v2 + 516) )
    {
      return 2;
    }
  }

  if ( WPACKET_put_bytes__(a2, a2, 13172, 0, 2) && WPACKET_put_bytes__(a2, v6, 0, 0, 2) )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 471, 68, "ssl/statem/extensions_clnt.c", 393);
  return 0;
}
