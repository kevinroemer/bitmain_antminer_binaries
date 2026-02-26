int __fastcall tls_construct_stoc_supported_versions(_DWORD *a1, int a2)
{
  int *v2; // r3
  int v4; // r3
  _BOOL4 v5; // r2
  int v7; // r3
  int v9; // r1

  v2 = (int *)a1[1];
  if ( (*(_DWORD *)(v2[25] + 48) & 8) != 0 )
  {
    goto LABEL_x73A;
  }

  v4 = *v2;
  v5 = v4 != 65536;
  if ( v4 < 772 )
  {
    v5 = 0;
  }

  if ( !v5 )
  {
LABEL_x73A:
    v7 = 1663;
    goto LABEL_x722;
  }

  if ( !WPACKET_put_bytes__(a2, a2, 43, 0, 2)
    || !WPACKET_start_sub_packet_len__(a2, 2)
    || !WPACKET_put_bytes__(a2, v9, *a1, (int)*a1 >> 31, 2)
    || !WPACKET_close(a2) )
  {
    v7 = 1673;

LABEL_x722:
    ossl_statem_fatal(a1, 80, 611, 68, "ssl/statem/extensions_srvr.c", v7);
    return 0;
  }

  return 1;
}
