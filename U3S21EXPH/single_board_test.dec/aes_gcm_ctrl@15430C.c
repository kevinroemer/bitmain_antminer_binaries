int __fastcall aes_gcm_ctrl(int *a1, int a2, int a3, int *a4)
{
  int v6; // r4
  int result; // r0
  int *v8; // r5
  int v9; // t1
  int v10; // r1
  int v11; // r2
  int v12; // r6
  int *v13; // r0
  _BYTE *v14; // r0
  int v15; // r1
  size_t v16; // r2
  int v17; // r1
  int v18; // r1
  int v19; // r2
  _BYTE *v20; // r3
  int v21; // r0
  int v22; // r0
  int v23; // r0
  int v24; // r0
  int v25; // r0
  int v26; // r0
  int v27; // r0
  int v28; // r7
  int v29; // r0
  int v30; // r1
  unsigned __int16 v31; // r3
  __int16 v32; // r3
  _BYTE *v33; // r0
  int v34; // r1

  v6 = a1[24];
  switch ( a2 )
  {
    case 0:
      v9 = *a1;
      v8 = a1 + 8;
      *(_DWORD *)(v6 + 248) = 0;
      result = 1;
      *(_DWORD *)(v6 + 252) = 0;
      v10 = *(_DWORD *)(v9 + 12);
      *(_DWORD *)(v6 + 632) = v8;
      *(_DWORD *)(v6 + 644) = 0;
      *(_DWORD *)(v6 + 636) = v10;
      *(_DWORD *)(v6 + 640) = -1;
      *(_DWORD *)(v6 + 648) = -1;
      return result;

    case 8:
      v11 = *(_DWORD *)(v6 + 628);
      v12 = a4[24];
      if ( v11 )
      {
        if ( v11 != v6 )
        {
          goto LABEL_x3D8;
        }

        *(_DWORD *)(v12 + 628) = v12;
      }

      if ( *(int **)(v6 + 632) == a1 + 8 )
      {
        *(_DWORD *)(v12 + 632) = a4 + 8;
        return 1;
      }
      else
      {
        v33 = CRYPTO_malloc(*(_DWORD *)(v6 + 636), (int)"e_aes.c", 1260);
        *(_DWORD *)(v12 + 632) = v33;
        if ( !v33 )
        {
          goto LABEL_x3D8;
        }

        sub_4B2D8(v33, *(const void **)(v6 + 632), *(_DWORD *)(v6 + 636));
        return 1;
      }

    case 9:
      if ( a3 <= 0 )
      {
        goto LABEL_x3D8;
      }

      if ( a3 > 16 && a3 > *(_DWORD *)(v6 + 636) )
      {
        v13 = *(int **)(v6 + 632);
        if ( v13 != a1 + 8 )
        {
          CRYPTO_free(v13);
        }

        v14 = CRYPTO_malloc(a3, (int)"e_aes.c", 1166);
        *(_DWORD *)(v6 + 632) = v14;
        if ( !v14 )
        {
          goto LABEL_x3D8;
        }
      }

      *(_DWORD *)(v6 + 636) = a3;
      return 1;

    case 16:
      if ( (unsigned int)(a3 - 1) > 15 || !a1[2] || *(int *)(v6 + 640) < 0 )
      {
        goto LABEL_x3D8;
      }

      sub_4B2D8(a4, a1 + 12, a3);
      return 1;

    case 17:
      if ( (unsigned int)(a3 - 1) > 15 || a1[2] )
      {
        goto LABEL_x3D8;
      }

      sub_4B2D8(a1 + 12, a4, a3);
      *(_DWORD *)(v6 + 640) = a3;
      return 1;

    case 18:
      if ( a3 == -1 )
      {
        sub_4B2D8(*(void **)(v6 + 632), a4, *(_DWORD *)(v6 + 636));
        *(_DWORD *)(v6 + 644) = 1;
        return 1;
      }
      else
      {
        if ( a3 <= 3 )
        {
          goto LABEL_x3D8;
        }

        if ( *(_DWORD *)(v6 + 636) - a3 <= 7 )
        {
          goto LABEL_x3D8;
        }

        sub_4B2D8(*(void **)(v6 + 632), a4, a3);
        if ( a1[2] )
        {
          v34 = *(_DWORD *)(v6 + 636);
          if ( RAND_bytes(*(_DWORD *)(v6 + 632) + a3) <= 0 )
          {
            goto LABEL_x3D8;
          }
        }

        *(_DWORD *)(v6 + 644) = 1;
        return 1;
      }

    case 19:
      if ( !*(_DWORD *)(v6 + 644) || !*(_DWORD *)(v6 + 248) )
      {
        goto LABEL_x3D8;
      }

      CRYPTO_gcm128_setiv(v6 + 256, *(_DWORD *)(v6 + 632), *(_DWORD *)(v6 + 636));
      v15 = *(_DWORD *)(v6 + 636);
      if ( a3 <= 0 || a3 > v15 )
      {
        v16 = *(_DWORD *)(v6 + 636);
        v17 = 0;
      }
      else
      {
        v16 = a3;
        v17 = v15 - a3;
      }

      sub_4B2D8(a4, (const void *)(*(_DWORD *)(v6 + 632) + v17), v16);
      v18 = *(_DWORD *)(v6 + 632);
      v19 = *(_DWORD *)(v6 + 636) - 8;
      v20 = (_BYTE *)(v18 + v19);
      v21 = (unsigned __int8)(*(_BYTE *)(v18 + v19 + 7) + 1);
      *(_BYTE *)(v18 + v19 + 7) = v21;
      if ( !v21 )
      {
        v22 = (unsigned __int8)(v20[6] + 1);
        v20[6] = v22;
        if ( !v22 )
        {
          v23 = (unsigned __int8)(v20[5] + 1);
          v20[5] = v23;
          if ( !v23 )
          {
            v24 = (unsigned __int8)(v20[4] + 1);
            v20[4] = v24;
            if ( !v24 )
            {
              v25 = (unsigned __int8)(v20[3] + 1);
              v20[3] = v25;
              if ( !v25 )
              {
                v26 = (unsigned __int8)(v20[2] + 1);
                v20[2] = v26;
                if ( !v26 )
                {
                  v27 = (unsigned __int8)(v20[1] + 1);
                  v20[1] = v27;
                  if ( !v27 )
                  {
                    ++*(_BYTE *)(v18 + v19);
                  }
                }
              }
            }
          }
        }
      }

      goto LABEL_x38A;

    case 22:
      if ( a3 != 13 )
      {
        goto LABEL_x3D8;
      }

      v28 = *a4;
      v29 = a4[1];
      a1[14] = a4[2];
      a1[12] = v28;
      a1[13] = v29;
      v30 = a1[2];
      *((_BYTE *)a1 + 60) = *((_BYTE *)a4 + 12);
      *(_DWORD *)(v6 + 648) = 13;
      v31 = _byteswap_ushort(*(_WORD *)((char *)a1 + 59));
      if ( v30 )
      {
        v32 = v31 - 8;
      }
      else
      {
        v32 = v31 - 24;
      }

      *((_BYTE *)a1 + 60) = v32;
      *((_BYTE *)a1 + 59) = HIBYTE(v32);
      result = 16;
      break;

    case 24:
      if ( *(_DWORD *)(v6 + 644) && *(_DWORD *)(v6 + 248) && !a1[2] )
      {
        sub_4B2D8((void *)(*(_DWORD *)(v6 + 632) + *(_DWORD *)(v6 + 636) - a3), a4, a3);
        CRYPTO_gcm128_setiv(v6 + 256, *(_DWORD *)(v6 + 632), *(_DWORD *)(v6 + 636));

LABEL_x38A:
        *(_DWORD *)(v6 + 252) = 1;
        result = 1;
      }
      else
      {
LABEL_x3D8:
        result = 0;
      }

      break;

    default:
      result = -1;
      break;
  }

  return result;
}
