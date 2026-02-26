int __fastcall tls_construct_stoc_ec_pt_formats(int a1, int a2)
{
  int v2; // r3
  int v3; // r2
  int v4; // r3
  int v7; // r1
  int v9; // [sp+8h] [bp-18h] BYREF
  int v10; // [sp+Ch] [bp-14h] BYREF

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 124) + 528);
  v3 = *(_DWORD *)(v2 + 16);
  v4 = *(_DWORD *)(v2 + 20);
  if ( (v3 & 4) == 0 && (v4 & 8) == 0 || !*(_DWORD *)(a1 + 1388) )
  {
    return 2;
  }

  tls1_get_formatlist(a1, &v9, &v10);
  if ( WPACKET_put_bytes__(a2, v7, 11, 0, 2)
    && WPACKET_start_sub_packet_len__(a2, 2)
    && WPACKET_sub_memcpy__(a2, v9, v10, 1)
    && WPACKET_close(a2) )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 453, 68, "ssl/statem/extensions_srvr.c", 1402);
  return 0;
}
