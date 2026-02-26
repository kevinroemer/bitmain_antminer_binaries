int __fastcall tls_construct_stoc_server_name(_DWORD *a1, int a2)
{
  int *v3; // r3
  int v4; // r2
  int v5; // r3
  int v8; // r1

  if ( a1[371] != 1 )
  {
    return 2;
  }

  if ( a1[35] )
  {
    v3 = (int *)a1[1];
    if ( (*(_DWORD *)(v3[25] + 48) & 8) != 0 )
    {
      return 2;
    }

    v4 = *v3;
    v5 = *v3 == 65536;
    if ( v4 < 772 )
    {
      v5 |= 1u;
    }

    if ( v5 )
    {
      return 2;
    }
  }

  if ( WPACKET_put_bytes__(a2, a2, 0, 0, 2) && WPACKET_put_bytes__(a2, v8, 0, 0, 2) )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 459, 68, "ssl/statem/extensions_srvr.c", 1350);
  return 0;
}
