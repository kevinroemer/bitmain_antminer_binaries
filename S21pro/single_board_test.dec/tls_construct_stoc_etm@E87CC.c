int __fastcall tls_construct_stoc_etm(int a1, int a2)
{
  int v3; // r3
  int v4; // r2
  bool v5; // zf
  int v6; // r3
  int v9; // r1
  int v10; // r3
  int v11; // r0

  if ( !*(_DWORD *)(a1 + 1448) )
  {
    return 2;
  }

  v3 = *(_DWORD *)(*(_DWORD *)(a1 + 124) + 528);
  if ( *(_DWORD *)(v3 + 28) == 64 )
  {
    goto LABEL_x883A;
  }

  v4 = *(_DWORD *)(v3 + 24);
  v5 = v4 == 4;
  if ( v4 != 4 )
  {
    v5 = v4 == 1024;
  }

  v6 = v5;
  if ( v4 == 262144 )
  {
    v6 |= 1u;
  }

  if ( v6 )
  {
LABEL_x883A:
    *(_DWORD *)(a1 + 1448) = 0;
    return 2;
  }
  else
  {
    if ( !WPACKET_put_bytes__(a2, a2, 22, 0, 2) || (v11 = WPACKET_put_bytes__(a2, v9, 0, 0, 2), v10 = 1, !v11) )
    {
      ossl_statem_fatal(a1, 80, 455, 68, "ssl/statem/extensions_srvr.c", 1633);
      return 0;
    }

    return v10;
  }
}
