int __fastcall tls_construct_ctos_alpn(_DWORD *a1, int a2)
{
  int v2; // r2
  _DWORD *v3; // r3

  v2 = a1[357];
  v3 = (_DWORD *)a1[31];
  v3[212] = 0;
  if ( !v2 || v3[96] && v3[129] )
  {
    return 2;
  }

  if ( WPACKET_put_bytes__(a2, a2, 16, 0, 2)
    && WPACKET_start_sub_packet_len__(a2, 2)
    && WPACKET_sub_memcpy__(a2, a1[357], a1[358], 2)
    && WPACKET_close(a2) )
  {
    *(_DWORD *)(a1[31] + 848) = 1;
    return 1;
  }
  else
  {
    ossl_statem_fatal(a1, 80, 466, 68, "ssl/statem/extensions_clnt.c", 416);
    return 0;
  }
}
