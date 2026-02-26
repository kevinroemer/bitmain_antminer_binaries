int __fastcall tls_construct_ctos_supported_groups(_DWORD *a1, int a2)
{
  unsigned int v2; // r4
  int v6; // r1
  int v7; // r3
  int v8; // r5
  int v9; // r1
  int v10; // [sp+8h] [bp-Ch] BYREF
  unsigned int v11; // [sp+Ch] [bp-8h] BYREF

  v2 = 0;
  v10 = 0;
  v11 = 0;
  if ( !use_ecc(a1) )
  {
    return 2;
  }

  tls1_get_supported_groups(a1, &v10, &v11);
  if ( !WPACKET_put_bytes__(a2, v6, 10, 0, 2)
    || !WPACKET_start_sub_packet_len__(a2, 2)
    || !WPACKET_start_sub_packet_len__(a2, 2) )
  {
    v7 = 207;

LABEL_xBFC:
    ossl_statem_fatal(a1, 80, 480, 68, "ssl/statem/extensions_clnt.c", v7);
    return 0;
  }

  if ( v11 )
  {
    while ( 1 )
    {
      v8 = *(unsigned __int16 *)(v10 + 2 * v2++);
      if ( tls_curve_allowed(a1, v8, (char *)&loc_20002 + 2) )
      {
        if ( !WPACKET_put_bytes__(a2, v9, v8, 0, 2) )
        {
          break;
        }
      }

      if ( v11 <= v2 )
      {
        goto LABEL_xC68;
      }
    }

    v7 = 218;
    goto LABEL_xBFC;
  }

LABEL_xC68:
  if ( !WPACKET_close(a2) || !WPACKET_close(a2) )
  {
    v7 = 226;
    goto LABEL_xBFC;
  }

  return 1;
}
