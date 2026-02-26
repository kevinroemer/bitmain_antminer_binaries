int __fastcall ssl_parse_serverhello_tlsext(int a1, unsigned int *a2, int a3, int a4)
{
  int v5; // r0
  int v10; // r3
  unsigned __int8 *v11; // r8
  void *v12; // r0
  unsigned __int8 *v13; // r5
  unsigned int v14; // r11
  int v15; // r2
  unsigned int v16; // r10
  unsigned __int8 *v17; // r8
  int v18; // r2
  unsigned __int8 *v19; // r9
  int v20; // r6
  void (__fastcall *v21)(int, int, int, unsigned __int8 *, int, _DWORD); // r12
  size_t v22; // r6
  int v23; // r7
  void *v24; // r0
  int v25; // r0
  int v26; // r3
  int (__fastcall *v27)(int, unsigned __int8 *, unsigned int, _DWORD); // r5
  unsigned int v28; // r3
  int v29; // r1
  int (__fastcall *v30)(int, void **, _BYTE *, unsigned __int8 *, unsigned int, _DWORD); // r6
  int v31; // r2
  void *v32; // r0
  int v33; // r3
  size_t v34; // r6
  int v35; // r7
  void *v36; // r0
  int v37; // r0
  int v38; // r3
  void *v39; // r0
  int v40; // r3
  int v41; // r5
  int v42; // r0
  int v43; // r3
  unsigned int v44; // [sp+8h] [bp-24h]
  int v45; // [sp+Ch] [bp-20h]
  int v46; // [sp+10h] [bp-1Ch]
  unsigned int *v47; // [sp+14h] [bp-18h]
  _BYTE n[5]; // [sp+1Fh] [bp-Dh] BYREF
  void *src; // [sp+24h] [bp-8h] BYREF

  v5 = *(_DWORD *)a1;
  *(_DWORD *)&n[1] = -1;
  if ( v5 < 768 )
  {
    return 1;
  }

  v10 = *(_DWORD *)(a1 + 88);
  v11 = (unsigned __int8 *)*a2;
  v12 = *(void **)(v10 + 1060);
  *(_DWORD *)(v10 + 1052) = 0;
  *(_DWORD *)(a1 + 320) = 0;
  if ( v12 )
  {
    CRYPTO_free(v12);
    *(_DWORD *)(*(_DWORD *)(a1 + 88) + 1060) = 0;
  }

  *(_DWORD *)(a1 + 388) &= 4294967292u;
  if ( (unsigned int)v11 >= a3 + a4 - 2 )
  {
    goto LABEL_x1D0;
  }

  v13 = v11 + 2;
  v14 = (unsigned int)&v11[(v11[1] | (*v11 << 8)) + 2];
  if ( v14 != a3 + a4 )
  {
LABEL_x1A4:
    v15 = 50;
    *(_DWORD *)&n[1] = 50;
    goto LABEL_x1A8;
  }

  v16 = a3 + a4 - 4;
  v46 = 0;
  v45 = 0;
  v47 = a2;
  while ( 1 )
  {
    if ( (unsigned int)v13 > v16 )
    {
      if ( (unsigned __int8 *)v14 != v13 )
      {
        goto LABEL_x1A4;
      }

      if ( !*(_DWORD *)(a1 + 108) && v45 && *(_DWORD *)(a1 + 288) )
      {
        v41 = *(_DWORD *)(a1 + 192);
        if ( *(_DWORD *)(v41 + 208) )
        {
          goto LABEL_x1A4;
        }

        v42 = BUF_strdup();
        v43 = *(_DWORD *)(a1 + 192);
        *(_DWORD *)(v41 + 208) = v42;
        if ( !*(_DWORD *)(v43 + 208) )
        {
LABEL_x4B0:
          v15 = 112;
          *(_DWORD *)&n[1] = 112;
          goto LABEL_x1A8;
        }
      }

      *v47 = v14;

LABEL_x1CC:
      if ( v46 )
      {
        goto LABEL_x1DA;
      }

LABEL_x1D0:
      if ( (*(_DWORD *)(a1 + 256) & 0x40004) == 0 )
      {
        *(_DWORD *)&n[1] = 40;
        ERR_put_error(20, 321, 338, "t1_lib.c", 2811);
        v15 = *(_DWORD *)&n[1];
        goto LABEL_x1A8;
      }

LABEL_x1DA:
      if ( ssl_check_serverhello_tlsext((_DWORD *)a1) <= 0 )
      {
        ERR_put_error(20, 303, 275, "t1_lib.c", 3215);
        return 0;
      }

      return 1;
    }

    v17 = v13 + 4;
    v18 = v13[3] | (v13[2] << 8);
    v19 = &v13[v18 + 4];
    v44 = v18;
    v20 = v13[1] | (*v13 << 8);
    if ( v14 < (unsigned int)v19 )
    {
      goto LABEL_x1CC;
    }

    v21 = *(void (__fastcall **)(int, int, int, unsigned __int8 *, int, _DWORD))(a1 + 280);
    if ( v21 )
    {
      v21(a1, 1, v20, v13 + 4, v18, *(_DWORD *)(a1 + 284));
    }

    switch ( v20 )
    {
      case 0:
        if ( !*(_DWORD *)(a1 + 288) || v44 )
        {
          goto LABEL_x4B0;
        }

        v45 = 1;
        goto LABEL_x282;

      case 11:
        v22 = v13[4];
        if ( v22 != v44 - 1 )
        {
          goto LABEL_x1A4;
        }

        if ( !*(_DWORD *)(a1 + 108) )
        {
          v23 = *(_DWORD *)(a1 + 192);
          v24 = *(void **)(v23 + 216);
          *(_DWORD *)(v23 + 212) = 0;
          if ( v24 )
          {
            CRYPTO_free(v24);
            v23 = *(_DWORD *)(a1 + 192);
          }

          v25 = CRYPTO_malloc(v22, "t1_lib.c", 2583);
          *(_DWORD *)(v23 + 216) = v25;
          if ( !v25 )
          {
            goto LABEL_x50A;
          }

          v26 = *(_DWORD *)(a1 + 192);
          *(_DWORD *)(v26 + 212) = v22;
          memcpy(*(void **)(v26 + 216), v13 + 5, v22);
        }

        goto LABEL_x282;

      case 35:
        v27 = *(int (__fastcall **)(int, unsigned __int8 *, unsigned int, _DWORD))(a1 + 352);
        if ( v27 && !v27(a1, v17, v44, *(_DWORD *)(a1 + 356)) )
        {
          goto LABEL_x50A;
        }

        if ( (SSL_ctrl(a1, 32, 0, 0) & 0x4000) != 0 || v44 )
        {
LABEL_x4F0:
          v15 = 110;
          *(_DWORD *)&n[1] = 110;
          goto LABEL_x1A8;
        }

        *(_DWORD *)(a1 + 320) = 1;
        goto LABEL_x282;

      case 5:
        if ( *(_DWORD *)(a1 + 296) == -1 || v44 )
        {
          goto LABEL_x4F0;
        }

        *(_DWORD *)(a1 + 300) = 1;
        goto LABEL_x282;

      case 13172:
        v28 = *(_DWORD *)(*(_DWORD *)(a1 + 88) + 692);
        if ( !v28 )
        {
          v29 = *(_DWORD *)(a1 + 228);
          v30 = *(int (__fastcall **)(int, void **, _BYTE *, unsigned __int8 *, unsigned int, _DWORD))(v29 + 428);
          if ( v30 )
          {
            if ( !v44 )
            {
              goto LABEL_92;
            }

            v31 = v13[4];
            if ( !v13[4] )
            {
              goto LABEL_x51C;
            }

            while ( 1 )
            {
              v28 += v31 + 1;
              if ( v44 <= v28 )
              {
                break;
              }

              v31 = v17[v28];
              if ( !v17[v28] )
              {
                goto LABEL_x51C;
              }
            }

            if ( v44 == v28 )
            {
LABEL_92:
              if ( !v30(a1, &src, n, v13 + 4, v44, *(_DWORD *)(v29 + 432)) )
              {
                v32 = (void *)CRYPTO_malloc(n[0], "t1_lib.c", 2686);
                *(_DWORD *)(a1 + 372) = v32;
                if ( v32 )
                {
                  memcpy(v32, src, n[0]);
                  v33 = *(_DWORD *)(a1 + 88);
                  *(_BYTE *)(a1 + 376) = n[0];
                  *(_DWORD *)(v33 + 1052) = 1;
                  goto LABEL_x282;
                }
              }

              *(_DWORD *)&n[1] = 80;
            }
            else
            {
LABEL_x51C:
              *(_DWORD *)&n[1] = 50;
            }
          }
          else
          {
            *(_DWORD *)&n[1] = 110;
          }

LABEL_x2D8:
          v15 = *(_DWORD *)&n[1];
          goto LABEL_x1A8;
        }

LABEL_x2C0:
        if ( custom_ext_parse(a1, 0, v20, v13 + 4, v44, &n[1]) <= 0 )
        {
          goto LABEL_x2D8;
        }

        goto LABEL_x282;
    }

    if ( v20 == 16 )
    {
      break;
    }

    if ( v20 == 65281 )
    {
      if ( !ssl_parse_serverhello_renegotiate_ext(a1, v13 + 4, v44, &n[1]) )
      {
        goto LABEL_x2D8;
      }

      v46 = 1;
    }

    else if ( v20 == 15 )
    {
      v40 = v13[4];
      if ( v40 == 1 )
      {
        *(_DWORD *)(a1 + 388) |= 1u;
      }
      else
      {
        if ( v40 != 2 )
        {
          v15 = 47;
          *(_DWORD *)&n[1] = 47;
          goto LABEL_x1A8;
        }

        *(_DWORD *)(a1 + 388) |= 3u;
      }
    }
    else
    {
      if ( (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 100) + 56) & 8) == 0 || v20 != 14 )
      {
        goto LABEL_x2C0;
      }

      if ( ssl_parse_serverhello_use_srtp_ext(a1, v13 + 4, v44, &n[1]) )
      {
        goto LABEL_x2D8;
      }
    }

LABEL_x282:
    v13 = v19;
  }

  if ( !*(_DWORD *)(a1 + 468) )
  {
    goto LABEL_x4F0;
  }

  if ( v44 <= 3 )
  {
    goto LABEL_x1A4;
  }

  if ( (v13[5] | (v13[4] << 8)) != v44 - 2 )
  {
    goto LABEL_x1A4;
  }

  v34 = v13[6];
  if ( v34 != v44 - 3 )
  {
    goto LABEL_x1A4;
  }

  v35 = *(_DWORD *)(a1 + 88);
  v36 = *(void **)(v35 + 1060);
  if ( v36 )
  {
    CRYPTO_free(v36);
    v35 = *(_DWORD *)(a1 + 88);
  }

  v37 = CRYPTO_malloc(v34, "t1_lib.c", 2729);
  v38 = *(_DWORD *)(a1 + 88);
  *(_DWORD *)(v35 + 1060) = v37;
  v39 = *(void **)(v38 + 1060);
  if ( v39 )
  {
    memcpy(v39, v13 + 7, v34);
    *(_DWORD *)(*(_DWORD *)(a1 + 88) + 1064) = v34;
    goto LABEL_x282;
  }

LABEL_x50A:
  v15 = 80;
  *(_DWORD *)&n[1] = 80;

LABEL_x1A8:
  ssl3_send_alert(a1, 2, v15);
  return 0;
}
