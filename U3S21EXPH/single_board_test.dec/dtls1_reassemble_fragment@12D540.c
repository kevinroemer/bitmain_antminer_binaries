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
  int v23; // r1
  int v24; // r5
  int v25; // r0
  void *v26; // r5
  size_t v27; // r11
  int *v28; // r3
  _DWORD *v29; // r2
  int v30; // r12
  int v31; // lr
  int v32; // r5
  int v33; // r0
  int v34; // r5
  int v35; // r0
  int v36; // r3
  int v37; // r3
  int v38; // r2
  int v39; // r3
  int v40; // r2
  int v41; // r0
  int v42; // r2
  unsigned __int8 *v43; // r0
  int v44; // r3
  void *v45; // r0
  int v46; // r3
  int v48; // r3
  int v49; // r6
  int v50; // r2
  int i; // r3
  int v52; // r0
  void *ptr; // [sp+Ch] [bp-110h]
  int s2; // [sp+10h] [bp-10Ch] BYREF
  int v55; // [sp+14h] [bp-108h]
  _BYTE v56[260]; // [sp+18h] [bp-104h] BYREF

  v4 = *(_DWORD *)(a2 + 16);
  v7 = *(_DWORD *)(a2 + 4);
  if ( v4 + *(_DWORD *)(a2 + 12) > v7 )
  {
    goto LABEL_xD56A;
  }

  v8 = a1[66];
  if ( v8 < 17740 )
  {
    v8 = 17740;
  }

  if ( v8 < v7 )
  {
    goto LABEL_xD56A;
  }

  if ( !v4 )
  {
    return -3;
  }

  v11 = *(_WORD *)(a2 + 8);
  v12 = a1[23];
  v55 = 0;
  s2 = 0;
  v13 = *(_DWORD *)(v12 + 580);
  HIWORD(v55) = HIBYTE(v11);
  HIBYTE(v55) = v11;
  v14 = pqueue_find(v13, &s2);
  v15 = v14;
  if ( !v14 )
  {
    v24 = *(_DWORD *)(a2 + 4);
    v25 = CRYPTO_malloc(52, "d1_both.c", 181);
    v16 = v25;
    if ( !v25 )
    {
      goto LABEL_xD56A;
    }

    if ( v24 )
    {
      v52 = CRYPTO_malloc(v24, "d1_both.c", 186);
      if ( v52 )
      {
        *(_DWORD *)(v16 + 44) = v52;
        v27 = (unsigned int)(v24 + 7) >> 3;
        ptr = (void *)v52;
        v26 = (void *)CRYPTO_malloc(v27, "d1_both.c", 199);
        if ( v26 )
        {
LABEL_xD66C:
          memset(v26, 0, v27);
          v28 = (int *)a2;
          v29 = (_DWORD *)v16;
          *(_DWORD *)(v16 + 48) = v26;
          do
          {
            v30 = *v28;
            v31 = v28[1];
            v32 = v28[2];
            v33 = v28[3];
            v28 += 4;
            *v29 = v30;
            v29[1] = v31;
            v29[2] = v32;
            v29[3] = v33;
            v29 += 4;
          }
          while ( v28 != (int *)(a2 + 32) );

          v34 = *v28;
          v35 = v28[1];
          v36 = v28[2];
          *v29 = v34;
          v29[1] = v35;
          v29[2] = v36;
          v37 = *(_DWORD *)(v16 + 4);
          *(_DWORD *)(v16 + 12) = 0;
          *(_DWORD *)(v16 + 16) = v37;

LABEL_xD5AE:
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
              goto LABEL_xD5DE;
            }

            if ( v4 > 0 )
            {
              v38 = *(_DWORD *)(a2 + 12);
              v39 = v38;
              if ( v4 > 8 )
              {
                *(_BYTE *)(*(_DWORD *)(v16 + 48) + (v38 >> 3)) |= *((_BYTE *)&bitmask_start_values + (v38 & 7));
                v48 = *(_DWORD *)(a2 + 12);
                v49 = v4 + v48;
                v50 = (v49 - 1) >> 3;
                for ( i = (v48 >> 3) + 1; v50 > i; v50 = (v49 - 1) >> 3 )
                {
                  *(_BYTE *)(*(_DWORD *)(v16 + 48) + i++) = -1;
                  v49 = v17 + *(_DWORD *)(a2 + 12);
                }

                *(_BYTE *)(*(_DWORD *)(v16 + 48) + v50) |= *((_BYTE *)&bitmask_start_values + (v49 & 7) + 8);
              }

              else if ( v4 + v38 > v38 )
              {
                do
                {
                  v40 = v39 >> 3;
                  v41 = 1 << (v39++ & 7);
                  *(_BYTE *)(*(_DWORD *)(v16 + 48) + v40) |= v41;
                }
                while ( v9 + *(_DWORD *)(a2 + 12) > v39 );
              }

              v42 = *(_DWORD *)(a2 + 4);
              if ( v42 <= 0 )
              {
                OpenSSLDie("d1_both.c", 718, "((long)msg_hdr->msg_len) > 0");
              }

              v43 = *(unsigned __int8 **)(v16 + 48);
              v44 = (v42 - 1) >> 3;
              if ( v43[v44] == *((unsigned __int8 *)&bitmask_start_values + (*(_DWORD *)(a2 + 4) & 7) + 8) )
              {
                v46 = v44 - 1;
                if ( v46 >= 0 )
                {
                  while ( v43[v46] == 255 )
                  {
                    if ( v46-- == 0 )
                    {
                      goto LABEL_xD7B2;
                    }
                  }
                }
                else
                {
LABEL_xD7B2:
                  CRYPTO_free(v43);
                  *(_DWORD *)(v16 + 48) = 0;
                }
              }

              if ( !v15 )
              {
                v45 = (void *)pitem_new(&s2, v16);
                if ( !v45 )
                {
                  v9 = -1;
                  goto LABEL_xD5E2;
                }

                if ( !pqueue_insert(*(_DWORD *)(a1[23] + 580), v45) )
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
              v22 = (*(int (__fastcall **)(_DWORD *, int, _BYTE *, int, _DWORD))(a1[2] + 52))(a1, 22, v56, v21, 0);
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

LABEL_xD5DE:
          if ( !v18 )
          {
            goto LABEL_xD56E;
          }

LABEL_xD5E2:
          if ( *(_DWORD *)(v16 + 20) )
          {
            EVP_CIPHER_CTX_free(*(void **)(v16 + 24));
            EVP_MD_CTX_destroy(*(_DWORD *)(v16 + 28), v23);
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
          goto LABEL_xD56E;
        }

        CRYPTO_free(ptr);
      }
    }
    else
    {
      *(_DWORD *)(v25 + 44) = 0;
      v26 = (void *)CRYPTO_malloc(0, "d1_both.c", 199);
      if ( v26 )
      {
        v27 = 0;
        goto LABEL_xD66C;
      }
    }

    CRYPTO_free((void *)v16);
    goto LABEL_xD56A;
  }

  v16 = *(_DWORD *)(v14 + 8);
  if ( *(_DWORD *)(v16 + 4) == *(_DWORD *)(a2 + 4) )
  {
    goto LABEL_xD5AE;
  }

LABEL_xD56A:
  v9 = -1;

LABEL_xD56E:
  *a3 = 0;
  return v9;
}
