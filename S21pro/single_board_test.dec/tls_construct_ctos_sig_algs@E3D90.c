int __fastcall tls_construct_ctos_sig_algs(int a1, int a2)
{
  int v2; // r2
  _BOOL4 v3; // r3
  __int64 psigalgs; // r0
  int v8; // r7
  int v9; // [sp+Ch] [bp-8h]

  v2 = *(_DWORD *)(a1 + 1284);
  if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 4) + 100) + 48) & 8) != 0 )
  {
    v3 = v2 > 65277;
    if ( v2 == 256 )
    {
      v3 = 1;
    }

    if ( v3 )
    {
      return 2;
    }
  }

  else if ( v2 <= 770 )
  {
    return 2;
  }

  psigalgs = tls12_get_psigalgs();
  v8 = psigalgs;
  if ( WPACKET_put_bytes__(a2, HIDWORD(psigalgs), 13, 0, 2)
    && WPACKET_start_sub_packet_len__(a2, 2)
    && WPACKET_start_sub_packet_len__(a2, 2)
    && tls12_copy_sigalgs(a1, a2, v9, v8)
    && WPACKET_close(a2)
    && WPACKET_close(a2) )
  {
    return 1;
  }

  ossl_statem_fatal(a1, 80, 477, 68, "ssl/statem/extensions_clnt.c", 298);
  return 0;
}
