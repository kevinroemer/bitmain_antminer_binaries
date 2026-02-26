int __fastcall ssl_cache_cipherlist(int a1, _DWORD *a2, int a3)
{
  unsigned int v3; // r10
  unsigned int v4; // r4
  int v8; // r11
  unsigned int v9; // r5
  int v10; // r4
  _WORD *v11; // r0
  int v12; // r3
  int v13; // r3
  int v14; // r1
  unsigned int i; // r2
  int v16; // r3
  int v18; // r9
  int v19; // r4

  if ( a3 )
  {
    v3 = 3;
  }
  else
  {
    v3 = 2;
  }

  v4 = a2[1];
  if ( !v4 )
  {
    ossl_statem_fatal(a1, 47, 520, 183, "ssl/ssl_lib.c", 5367);
    return 0;
  }

  if ( v4 % v3 )
  {
    ossl_statem_fatal(a1, 50, 520, 151, "ssl/ssl_lib.c", 5373);
    return 0;
  }

  CRYPTO_free(*(_DWORD *)(*(_DWORD *)(a1 + 124) + 584), "ssl/ssl_lib.c", 5377);
  v8 = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(v8 + 584) = 0;
  *(_DWORD *)(v8 + 588) = 0;
  if ( !a3 )
  {
    CRYPTO_free(0, "ssl/packet_local.h", 453);
    *(_DWORD *)(v8 + 588) = 0;
    v18 = a2[1];
    *(_DWORD *)(v8 + 584) = 0;
    if ( v18 )
    {
      v19 = CRYPTO_memdup(*a2, v18, "ssl/packet_local.h", 462);
      *(_DWORD *)(v8 + 584) = v19;
      if ( !v19 )
      {
        ossl_statem_fatal(a1, 80, 520, 68, "ssl/ssl_lib.c", 5423);
        return 0;
      }

      *(_DWORD *)(v8 + 588) = v18;
    }

    return 1;
  }

  v9 = a2[1];
  v10 = *a2;
  v11 = (_WORD *)CRYPTO_malloc(2 * (v9 / v3), "ssl/ssl_lib.c", 5394);
  v12 = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(v12 + 584) = v11;
  if ( v11 )
  {
    *(_DWORD *)(v12 + 588) = 0;
    if ( v9 )
    {
      v13 = v10 + 3;
      v14 = v9 - 3;
      for ( i = v9 - 1; ; i -= 3 )
      {
        if ( *(_BYTE *)(v13 - 3) )
        {
          if ( i <= 1 )
          {
            goto LABEL_x4756;
          }
        }
        else
        {
          if ( i <= 1 )
          {
LABEL_x4756:
            ossl_statem_fatal(a1, 50, 520, 240, "ssl/ssl_lib.c", 5411);
            CRYPTO_free(*(_DWORD *)(*(_DWORD *)(a1 + 124) + 584), "ssl/ssl_lib.c", 5412);
            v16 = *(_DWORD *)(a1 + 124);
            *(_DWORD *)(v16 + 584) = 0;
            *(_DWORD *)(v16 + 588) = 0;
            return 0;
          }

          *v11 = *(_WORD *)(v13 - 2);
          *(_DWORD *)(*(_DWORD *)(a1 + 124) + 588) += 2;
        }

        ++v11;
        v13 += 3;
        if ( !v14 )
        {
          return 1;
        }

        v14 -= 3;
      }
    }

    return 1;
  }

  ossl_statem_fatal(a1, 80, 520, 65, "ssl/ssl_lib.c", 5398);
  return 0;
}
