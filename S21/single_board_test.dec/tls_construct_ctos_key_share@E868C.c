int __fastcall tls_construct_ctos_key_share(int a1, int a2)
{
  int v4; // r3
  int v6; // r3
  unsigned int v7; // r5
  int v8; // r8
  int v9; // r1
  int pkey_group; // r7
  int v11; // r1
  int v12; // r8
  int v13; // r3
  int v14; // r0
  unsigned int v15; // [sp+Ch] [bp-10h] BYREF
  int v16; // [sp+10h] [bp-Ch] BYREF
  int v17; // [sp+14h] [bp-8h] BYREF

  v15 = 0;
  v16 = 0;
  if ( !WPACKET_put_bytes__(a2, 0, 51, 0, 2)
    || !WPACKET_start_sub_packet_len__(a2, 2)
    || !WPACKET_start_sub_packet_len__(a2, 2) )
  {
    v4 = 673;

LABEL_x86BE:
    ossl_statem_fatal(a1, 80, 470, 68, "ssl/statem/extensions_clnt.c", v4);
    return 0;
  }

  tls1_get_supported_groups(a1, &v16, &v15);
  v6 = *(_DWORD *)(a1 + 124);
  v7 = *(unsigned __int16 *)(v6 + 854);
  if ( !*(_WORD *)(v6 + 854) )
  {
    if ( !v15 )
    {
      goto LABEL_x871C;
    }

    while ( 1 )
    {
      v8 = 2 * v7;
      v9 = *(unsigned __int16 *)(v16 + 2 * v7++);
      if ( tls_curve_allowed(a1, v9, 131076) )
      {
        break;
      }

      if ( v15 <= v7 )
      {
        goto LABEL_x871C;
      }
    }

    v7 = *(unsigned __int16 *)(v16 + v8);
    if ( !*(_WORD *)(v16 + v8) )
    {
LABEL_x871C:
      ossl_statem_fatal(a1, 80, 470, 101, "ssl/statem/extensions_clnt.c", 698);
      return 0;
    }

    v6 = *(_DWORD *)(a1 + 124);
  }

  pkey_group = *(_DWORD *)(v6 + 532);
  v17 = 0;
  if ( pkey_group )
  {
    if ( *(_DWORD *)(a1 + 1100) == 1 )
    {
      goto LABEL_x874C;
    }

    ossl_statem_fatal(a1, 80, 512, 68, "ssl/statem/extensions_clnt.c", 608);
    return 0;
  }

  pkey_group = ssl_generate_pkey_group(a1, v7);
  if ( !pkey_group )
  {
    return 0;
  }

LABEL_x874C:
  v12 = EVP_PKEY_get1_tls_encodedpoint(pkey_group, &v17);
  if ( !v12 )
  {
    ossl_statem_fatal(a1, 80, 512, 16, "ssl/statem/extensions_clnt.c", 627);

LABEL_x8772:
    if ( !*(_DWORD *)(*(_DWORD *)(a1 + 124) + 532) )
    {
      EVP_PKEY_free(pkey_group);
    }

    CRYPTO_free(v17, "ssl/statem/extensions_clnt.c", 652);
    return 0;
  }

  if ( !WPACKET_put_bytes__(a2, v11, v7, 0, 2) || !WPACKET_sub_memcpy__(a2, v17, v12, 2) )
  {
    ossl_statem_fatal(a1, 80, 512, 68, "ssl/statem/extensions_clnt.c", 635);
    goto LABEL_x8772;
  }

  v13 = *(_DWORD *)(a1 + 124);
  v14 = v17;
  *(_DWORD *)(v13 + 532) = pkey_group;
  *(_WORD *)(v13 + 854) = v7;
  CRYPTO_free(v14, "ssl/statem/extensions_clnt.c", 646);
  if ( !WPACKET_close(a2) || !WPACKET_close(a2) )
  {
    v4 = 709;
    goto LABEL_x86BE;
  }

  return 1;
}
