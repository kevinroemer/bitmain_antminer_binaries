int __fastcall tls_construct_ctos_ec_pt_formats(_DWORD *a1, int a2)
{
  int v5; // r1
  int v6; // [sp+8h] [bp-8h] BYREF
  int v7; // [sp+Ch] [bp-4h] BYREF

  if ( !use_ecc(a1) )
  {
    return 2;
  }

  tls1_get_formatlist(a1, &v6, &v7);
  if ( WPACKET_put_bytes__(a2, v5, 11, 0, 2)
    && WPACKET_start_sub_packet_len__(a2, 2)
    && WPACKET_sub_memcpy__(a2, v6, v7, 1)
    && WPACKET_close(a2) )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 467, 68, "ssl/statem/extensions_clnt.c", 178);
  return 0;
}
