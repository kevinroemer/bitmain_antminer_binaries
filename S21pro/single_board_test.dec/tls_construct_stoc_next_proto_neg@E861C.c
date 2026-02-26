int __fastcall tls_construct_stoc_next_proto_neg(int a1, int a2)
{
  int v2; // r3
  int v3; // r4
  int v5; // r3
  int (*v6)(void); // r6
  int v8; // r3
  int v10; // r1
  int v11; // [sp+8h] [bp-8h]
  int v12; // [sp+Ch] [bp-4h]

  v2 = *(_DWORD *)(a1 + 124);
  v3 = *(_DWORD *)(v2 + 828);
  *(_DWORD *)(v2 + 828) = 0;
  if ( !v3 )
  {
    return 2;
  }

  v5 = *(_DWORD *)(a1 + 1232);
  v6 = *(int (**)(void))(v5 + 384);
  if ( !v6 )
  {
    return 2;
  }

  v8 = *(_DWORD *)(v5 + 388);
  if ( v6() )
  {
    return 1;
  }

  if ( WPACKET_put_bytes__(a2, v10, 13172, 0, 2) && WPACKET_sub_memcpy__(a2, v11, v12, 2) )
  {
    *(_DWORD *)(*(_DWORD *)(a1 + 124) + 828) = 1;
    return 1;
  }
  else
  {
    ossl_statem_fatal(a1, 80, 457, 68, "ssl/statem/extensions_srvr.c", 1557);
    return 0;
  }
}
