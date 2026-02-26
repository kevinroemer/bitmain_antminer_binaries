int __fastcall dtls1_reassemble_fragment(_DWORD *a1, int a2, _DWORD *a3)
{
  int v4; // r6
  unsigned int v7; // r3
  unsigned int v8; // r2
  int v9; // r5
  __int16 v11; // r3
  int v12; // r0
  int v13; // r0
  int v14; // r0
  int v15; // r10
  int v16; // r7
  int v17; // r0
  _BOOL4 v18; // r3
  void *v19; // r0
  void *v20; // r0
  int v21; // r3
  int v22; // r0
  int v23; // r5
  int v24; // r0
  void *v25; // r5
  size_t v26; // r11
  int *v27; // r3
  _DWORD *v28; // r2
  int v29; // r12
  int v30; // lr
  int v31; // r5
  int v32; // r0
  int v33; // r5
  int v34; // r0
  int v35; // r3
  int v36; // r3
  int v37; // r2
  int v38; // r3
  int v39; // r2
  int v40; // r0
  int v41; // r2
  unsigned __int8 *v42; // r0
  int v43; // r3
  void *v44; // r0
  int v45; // r3
  int v47; // r3
  int v48; // r6
  int v49; // r2
  int i; // r3
  int v51; // r0
  void *ptr; // [sp+Ch] [bp-110h]
  int s2; // [sp+10h] [bp-10Ch] BYREF
  int v54; // [sp+14h] [bp-108h]
  _BYTE v55[260]; // [sp+18h] [bp-104h] BYREF

  v4 = *(_DWORD *)(a2 + 16);
  v7 = *(_DWORD *)(a2 + 4);
  if ( v4 + *(_DWORD *)(a2 + 12) > v7 )
  {
    goto LABEL_x77E62;
  }

  v8 = a1[66];
  if ( v8 < 17740 )
  {
    v8 = 17740;
  }

  if ( v8 < v7 )
  {
    goto LABEL_x77E62;
  }

  if ( !v4 )
  {
    return -3;
  }

  v11 = *(_WORD *)(a2 + 8);
  v12 = a1[23];
  v54 = 0;
  s2 = 0;
  v13 = *(_DWORD *)(v12 + 580);
  HIWORD(v54) = HIBYTE(v11);
  HIBYTE(v54) = v11;
  v14 = pqueue_find(v13, &s2);
  v15 = v14;
  if ( !v14 )
  {
    v23 = *(_DWORD *)(a2 + 4);
    v24 = CRYPTO_malloc(52, "d1_both.c", 181);
    v16 = v24;
    if ( !v24 )
    {
      goto LABEL_x77E62;
    }

    if ( v23 )
    {
      v51 = CRYPTO_malloc(v23, "d1_both.c", 186);
      if ( v51 )
      {
        *(_DWORD *)(v16 + 44) = v51;
        v26 = (unsigned int)(v23 + 7) >> 3;
        ptr = (void *)v51;
        v25 = (void *)CRYPTO_malloc(v26, "d1_both.c", 199);
        if ( v25 )
        {
LABEL_x77F64:
          memset(v25, 0, v26);
          v27 = (int *)a2;
          v28 = (_DWORD *)v16;
          *(_DWORD *)(v16 + 48) = v25;
          do
          {
            v29 = *v27;
            v30 = v27[1];
            v31 = v27[2];
            v32 = v27[3];
            v27 += 4;
            *v28 = v29;
            v28[1] = v30;
            v28[2] = v31;
            v28[3] = v32;
            v28 += 4;
          }
          while ( v27 != (int *)(a2 + 32) );

          v33 = *v27;
          v34 = v27[1];
          v35 = v27[2];
          *v28 = v33;
          v28[1] = v34;
          v28[2] = v35;
          v36 = *(_DWORD *)(v16 + 4);
          *(_DWORD *)(v16 + 12) = 0;
          *(_DWORD *)(v16 + 16) = v36;

LABEL_x77EA6:
          if ( *(_DWORD *)(v16 + 48) )
          {
            v17 = (*(int (__fastcall **)(_DWORD *, int, int, int, _DWORD))(a1[2] + 52))(
                    a1,
                    22,
                    *(_DWORD *)(a2 + 12) + *(_DWORD *)(v16 + 44),
                    v4,
                    0);
            v9 = v17;
            if ( v17 != v4 )
            {
              v9 = -1;
              v18 = v15 == 0;
              goto LABEL_x77ED6;
            }

            if ( v4 > 0 )
            {
              v37 = *(_DWORD *)(a2 + 12);
              v38 = v37;
              if ( v4 > 8 )
              {
                *(_BYTE *)(*(_DWORD *)(v16 + 48) + (v37 >> 3)) |= *((_BYTE *)&bitmask_start_values + (v37 & 7));
                v47 = *(_DWORD *)(a2 + 12);
                v48 = v4 + v47;
                v49 = (v48 - 1) >> 3;
                for ( i = (v47 >> 3) + 1; v49 > i; v49 = (v48 - 1) >> 3 )
                {
                  *(_BYTE *)(*(_DWORD *)(v16 + 48) + i++) = -1;
                  v48 = v17 + *(_DWORD *)(a2 + 12);
                }

                *(_BYTE *)(*(_DWORD *)(v16 + 48) + v49) |= *((_BYTE *)&bitmask_start_values + (v48 & 7) + 8);
              }

              else if ( v4 + v37 > v37 )
              {
                do
                {
                  v39 = v38 >> 3;
                  v40 = 1 << (v38++ & 7);
                  *(_BYTE *)(*(_DWORD *)(v16 + 48) + v39) |= v40;
                }
                while ( v9 + *(_DWORD *)(a2 + 12) > v38 );
              }

              v41 = *(_DWORD *)(a2 + 4);
              if ( v41 <= 0 )
              {
                OpenSSLDie("d1_both.c", 718, "((long)msg_hdr->msg_len) > 0");
              }

              v42 = *(unsigned __int8 **)(v16 + 48);
              v43 = (v41 - 1) >> 3;
              if ( v42[v43] == *((unsigned __int8 *)&bitmask_start_values + (*(_DWORD *)(a2 + 4) & 7) + 8) )
              {
                v45 = v43 - 1;
                if ( v45 >= 0 )
                {
                  while ( v42[v45] == 255 )
                  {
                    if ( v45-- == 0 )
                    {
                      goto LABEL_x780AA;
                    }
                  }
                }
                else
                {
LABEL_x780AA:
                  CRYPTO_free(v42);
                  *(_DWORD *)(v16 + 48) = 0;
                }
              }

              if ( !v15 )
              {
                v44 = (void *)pitem_new(&s2, v16);
                if ( !v44 )
                {
                  v9 = -1;
                  goto LABEL_x77EDA;
                }

                if ( !pqueue_insert(*(_DWORD *)(a1[23] + 580), v44) )
                {
                  OpenSSLDie("d1_both.c", 739, "item != NULL");
                }
              }

              return -3;
            }
          }
          else
          {
            while ( 1 )
            {
              v21 = (unsigned int)v4 >= 256 ? 256 : v4;
              v22 = (*(int (__fastcall **)(_DWORD *, int, _BYTE *, int, _DWORD))(a1[2] + 52))(a1, 22, v55, v21, 0);
              v9 = v22;
              if ( v22 <= 0 )
              {
                break;
              }

              v4 -= v22;
              if ( !v4 )
              {
                return -3;
              }
            }
          }

          v18 = v15 == 0;

LABEL_x77ED6:
          if ( !v18 )
          {
            goto LABEL_x77E66;
          }

LABEL_x77EDA:
          if ( *(_DWORD *)(v16 + 20) )
          {
            EVP_CIPHER_CTX_free(*(void **)(v16 + 24));
            EVP_MD_CTX_destroy(*(_DWORD *)(v16 + 28));
          }

          v19 = *(void **)(v16 + 44);
          if ( v19 )
          {
            CRYPTO_free(v19);
          }

          v20 = *(void **)(v16 + 48);
          if ( v20 )
          {
            CRYPTO_free(v20);
          }

          CRYPTO_free((void *)v16);
          goto LABEL_x77E66;
        }

        CRYPTO_free(ptr);
      }
    }
    else
    {
      *(_DWORD *)(v24 + 44) = 0;
      v25 = (void *)CRYPTO_malloc(0, "d1_both.c", 199);
      if ( v25 )
      {
        v26 = 0;
        goto LABEL_x77F64;
      }
    }

    CRYPTO_free((void *)v16);
    goto LABEL_x77E62;
  }

  v16 = *(_DWORD *)(v14 + 8);
  if ( *(_DWORD *)(v16 + 4) == *(_DWORD *)(a2 + 4) )
  {
    goto LABEL_x77EA6;
  }

LABEL_x77E62:
  v9 = -1;

LABEL_x77E66:
  *a3 = 0;
  return v9;
}
