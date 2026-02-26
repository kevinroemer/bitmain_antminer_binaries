int __fastcall dtls1_get_message(_DWORD *a1, int a2, int a3, int a4, unsigned int a5, _DWORD *a6)
{
  _DWORD *v7; // r2
  int v8; // r3
  int v9; // r5
  int v10; // r3
  int v12; // r4
  int v13; // r0
  int v14; // r0
  int v15; // r5
  int v16; // r6
  int v17; // r0
  int v18; // r3
  unsigned int v19; // r2
  unsigned int v20; // r6
  int v21; // r5
  unsigned int v22; // r10
  int v23; // r8
  bool v24; // cc
  void (__fastcall *v25)(_DWORD, _DWORD, int); // r5
  int v26; // r4
  int v27; // r7
  int v28; // r4
  void *v29; // r0
  void *v30; // r0
  unsigned int v31; // r3
  int v32; // r4
  unsigned int v33; // r10
  int v34; // r5
  char v35; // r6
  _BYTE *v36; // r4
  __int16 v37; // r6
  void (__fastcall *v38)(_DWORD, _DWORD, int, _BYTE *, int, _DWORD *, _DWORD); // r6
  int v39; // r3
  int v40; // r3
  int v41; // r0
  unsigned __int16 v42; // kr00_2
  int v43; // r0
  unsigned int v44; // r3
  unsigned int v45; // r3
  int v46; // r0
  int v47; // r4
  int *v48; // lr
  int *v49; // r7
  int *v50; // r5
  int v51; // r1
  int v52; // r2
  int v53; // r3
  int v54; // r1
  int v55; // r2
  void *v56; // r1
  int v57; // r3
  int v58; // r0
  int v59; // r0
  int v60; // r1
  int v61; // r0
  int *v62; // lr
  _DWORD *v63; // r5
  int *v64; // r7
  int v65; // r0
  int v66; // r1
  int v67; // r2
  int v68; // r3
  _DWORD *v69; // r7
  int v70; // r1
  int v71; // r2
  int v72; // r0
  int v73; // r1
  void *v74; // r0
  void *v75; // r0
  int v76; // [sp+8h] [bp-16Ch]
  int v78; // [sp+1Ch] [bp-158h]
  int s2; // [sp+2Ch] [bp-148h] BYREF
  __int16 v81; // [sp+30h] [bp-144h]
  char v82; // [sp+32h] [bp-142h]
  char v83; // [sp+33h] [bp-141h]
  unsigned __int8 v84; // [sp+34h] [bp-140h] BYREF
  unsigned __int8 v85; // [sp+35h] [bp-13Fh]
  unsigned __int8 v86; // [sp+36h] [bp-13Eh]
  unsigned __int8 v87; // [sp+37h] [bp-13Dh]
  unsigned __int16 v88; // [sp+38h] [bp-13Ch]
  unsigned __int8 v89; // [sp+3Ah] [bp-13Ah]
  unsigned __int8 v90; // [sp+3Bh] [bp-139h]
  unsigned __int8 v91; // [sp+3Ch] [bp-138h]
  unsigned __int8 v92; // [sp+3Dh] [bp-137h]
  unsigned __int8 v93; // [sp+3Eh] [bp-136h]
  unsigned __int8 v94; // [sp+3Fh] [bp-135h]
  int v95; // [sp+40h] [bp-134h] BYREF
  unsigned int v96; // [sp+44h] [bp-130h]
  int v97; // [sp+48h] [bp-12Ch]
  int v98; // [sp+4Ch] [bp-128h]
  unsigned int v99; // [sp+50h] [bp-124h]
  int v100; // [sp+54h] [bp-120h]
  int v101; // [sp+58h] [bp-11Ch]
  int v102; // [sp+5Ch] [bp-118h]
  _DWORD v103[3]; // [sp+60h] [bp-114h] BYREF
  _BYTE v104[260]; // [sp+70h] [bp-104h] BYREF

  v7 = (_DWORD *)a1[22];
  if ( v7[213] )
  {
    v7[213] = 0;
    if ( a4 < 0 || v7[208] == a4 )
    {
      v9 = v7[207];
      v10 = *(_DWORD *)(a1[15] + 4);
      *a6 = 1;
      a1[17] = v9;
      a1[16] = v10 + 12;
      return v9;
    }

    v8 = 471;
    goto LABEL_xE158;
  }

  v78 = a1[23];
  memset((void *)(v78 + 652), 0, 44u);

LABEL_xDCD6:
  while ( 2 )
  {
    v12 = a1[23];
    while ( 1 )
    {
      while ( 1 )
      {
        v13 = *(_DWORD *)(v12 + 580);
        *a6 = 0;
        v14 = pqueue_peek(v13);
        v15 = v14;
        if ( v14 )
        {
          v16 = *(_DWORD *)(v14 + 8);
          if ( !*(_DWORD *)(v16 + 48) )
          {
            v26 = a1[23];
            if ( *(unsigned __int16 *)(v26 + 552) == *(unsigned __int16 *)(v16 + 8) )
            {
              v27 = *(_DWORD *)(v16 + 16);
              pqueue_pop(*(_DWORD *)(v26 + 580));
              v28 = dtls1_preprocess_fragment(a1, (unsigned __int8 *)v16, a5);
              if ( !v28 )
              {
                sub_4B2D8(
                  (void *)(*(_DWORD *)(a1[15] + 4) + 12 + *(_DWORD *)(v16 + 12)),
                  *(const void **)(v16 + 44),
                  *(_DWORD *)(v16 + 16));
              }

              if ( *(_DWORD *)(v16 + 20) )
              {
                EVP_CIPHER_CTX_free(*(void **)(v16 + 24));
                EVP_MD_CTX_destroy(*(_DWORD *)(v16 + 28), v60);
              }

              v29 = *(void **)(v16 + 44);
              if ( v29 )
              {
                CRYPTO_free(v29);
              }

              v30 = *(void **)(v16 + 48);
              if ( v30 )
              {
                CRYPTO_free(v30);
              }

              CRYPTO_free((void *)v16);
              pitem_free(v15);
              if ( v28 )
              {
                v9 = -1;
                ssl3_send_alert((int)a1, 2, v28);
                a1[17] = 0;
                *a6 = 0;
                goto LABEL_xE1BE;
              }

              v9 = v27;
              v31 = v27 + 3;
              *a6 = 1;

LABEL_xDE86:
              a1[17] = v9;
              goto LABEL_xDE8A;
            }
          }
        }

        if ( *a6 )
        {
          v31 = 3;
          v9 = 0;
          goto LABEL_xDE86;
        }

        v17 = (*(int (__fastcall **)(_DWORD *, int, unsigned __int8 *, int, _DWORD))(a1[2] + 52))(a1, 22, &v84, 12, 0);
        v9 = v17;
        if ( v17 <= 0 )
        {
          a1[6] = 3;
          v31 = v17 + 3;
          *a6 = 0;
          goto LABEL_xDE8A;
        }

        if ( v17 != 12 )
        {
          v40 = 875;
          goto LABEL_xDF88;
        }

        v18 = HIBYTE(v88) | ((unsigned __int8)v88 << 8);
        v19 = *(_DWORD *)(a1[22] + 272);
        v20 = (v93 << 8) | (v92 << 16) | v94;
        v21 = (v90 << 8) | (v89 << 16) | v91;
        v22 = (v86 << 8) | (v85 << 16) | v87;
        v100 = 0;
        v101 = 0;
        v102 = 0;
        v96 = v22;
        v98 = v21;
        v99 = v20;
        v97 = _byteswap_ushort(v88);
        v95 = v84;
        memset(v103, 0, sizeof(v103));
        if ( v19 < v20 )
        {
          ERR_put_error(20, 253, 271, "d1_both.c", 892);
          v32 = 47;
          goto LABEL_xDF98;
        }

        v12 = a1[23];
        if ( *(unsigned __int16 *)(v12 + 552) == v18 || *(_DWORD *)(v12 + 596) && v18 == 1 )
        {
          break;
        }

        if ( v22 < v20 + v21 )
        {
          goto LABEL_xDFB8;
        }

        v41 = *(_DWORD *)(v12 + 580);
        v81 = 0;
        s2 = 0;
        v42 = _byteswap_ushort(v88);
        v82 = HIBYTE(v42);
        v83 = v42;
        v43 = pqueue_find(v41, &s2);
        if ( v43 )
        {
          if ( v20 != v96 )
          {
            v43 = 0;
          }
        }

        v12 = a1[23];
        v44 = *(unsigned __int16 *)(v12 + 552);
        if ( (unsigned __int16)v97 > v44
          && (unsigned __int16)v97 <= (int)(v44 + 10)
          && !v43
          && (*(_WORD *)(v12 + 552) || (unsigned __int8)v95 != 20) )
        {
          if ( v20 != v96 )
          {
LABEL_xE0FE:
            v9 = dtls1_reassemble_fragment(a1, (int)&v95, a6);
            v31 = v9 + 3;
            goto LABEL_xDE8A;
          }

          v45 = a1[66];
          if ( v45 < 17740 )
          {
            v45 = 17740;
          }

          if ( v20 > v45 )
          {
            goto LABEL_xDFB8;
          }

          v46 = CRYPTO_malloc(52, "d1_both.c", 181);
          v47 = v46;
          if ( !v46 )
          {
            goto LABEL_xDFB8;
          }

          if ( !v20 )
          {
            v48 = &v95;
            v49 = (int *)v46;
            *(_DWORD *)(v46 + 44) = 0;
            *(_DWORD *)(v46 + 48) = 0;
            do
            {
              v50 = v48;
              v48 += 4;
              v51 = v50[1];
              v52 = v50[2];
              v53 = v50[3];
              *v49 = *v50;
              v49[1] = v51;
              v49[2] = v52;
              v49[3] = v53;
              v49 += 4;
            }
            while ( v50 + 4 != v103 );

            v9 = -1;
            v54 = v48[1];
            v55 = v48[2];
            *v49 = *v48;
            v49[1] = v54;
            v49[2] = v55;
            goto LABEL_xE06E;
          }

          v61 = CRYPTO_malloc(v20, "d1_both.c", 186);
          if ( !v61 )
          {
            CRYPTO_free((void *)v47);

LABEL_xDFB8:
            v31 = 2;
            v9 = -1;

LABEL_xDFBE:
            *a6 = 0;
            goto LABEL_xDE8A;
          }

          v62 = &v95;
          v63 = (_DWORD *)v47;
          *(_DWORD *)(v47 + 44) = v61;
          *(_DWORD *)(v47 + 48) = 0;
          do
          {
            v64 = v62;
            v62 += 4;
            v65 = *v64;
            v66 = v64[1];
            v67 = v64[2];
            v68 = v64[3];
            v69 = v64 + 4;
            *v63 = v65;
            v63[1] = v66;
            v63[2] = v67;
            v63[3] = v68;
            v63 += 4;
          }
          while ( v69 != v103 );

          v70 = v69[1];
          v71 = v69[2];
          *v63 = *v69;
          v63[1] = v70;
          v63[2] = v71;
          v72 = (*(int (__fastcall **)(_DWORD *, int, _DWORD, unsigned int, _DWORD))(a1[2] + 52))(
                  a1,
                  22,
                  *(_DWORD *)(v47 + 44),
                  v20,
                  0);
          v9 = v72;
          if ( v20 != v72 )
          {
            v9 = -1;

LABEL_xE222:
            if ( *(_DWORD *)(v47 + 20) )
            {
              EVP_CIPHER_CTX_free(*(void **)(v47 + 24));
              EVP_MD_CTX_destroy(*(_DWORD *)(v47 + 28), v73);
            }

            v74 = *(void **)(v47 + 44);
            if ( v74 )
            {
              CRYPTO_free(v74);
            }

            v75 = *(void **)(v47 + 48);
            if ( v75 )
            {
              CRYPTO_free(v75);
            }

            CRYPTO_free((void *)v47);
            v31 = v9 + 3;
            goto LABEL_xDFBE;
          }

          if ( v72 <= 0 )
          {
            goto LABEL_xE222;
          }

LABEL_xE06E:
          v56 = (void *)pitem_new(&s2, v47);
          if ( !v56 )
          {
            goto LABEL_xE222;
          }

          if ( !pqueue_insert(*(_DWORD *)(a1[23] + 580), v56) )
          {
            OpenSSLDie("d1_both.c", 836, "item != NULL");
          }

          goto LABEL_xDCD6;
        }

        if ( v20 )
        {
          while ( 1 )
          {
            v57 = v20 >= 256 ? 256 : v20;
            v58 = (*(int (__fastcall **)(_DWORD *, int, _BYTE *, int, _DWORD))(a1[2] + 52))(a1, 22, v104, v57, 0);
            if ( v58 <= 0 )
            {
              break;
            }

            v20 -= v58;
            if ( !v20 )
            {
              goto LABEL_xDCD6;
            }
          }

          v9 = v58;
          v31 = v58 + 3;
          goto LABEL_xDFBE;
        }
      }

      v23 = (v93 << 8) | (v92 << 16) | v94;
      if ( v20 )
      {
        v23 = 1;
      }

      v24 = v20 != 0;
      if ( v20 )
      {
        v24 = v22 > v20;
      }

      if ( v24 )
      {
        goto LABEL_xE0FE;
      }

      if ( a1[9] || *(_DWORD *)(v12 + 664) || v84 )
      {
        break;
      }

      if ( v85 || v86 || v87 )
      {
        v40 = 928;

LABEL_xDF88:
        v32 = 10;
        ERR_put_error(20, 253, 244, "d1_both.c", v40);
        goto LABEL_xDF98;
      }

      v25 = (void (__fastcall *)(_DWORD, _DWORD, int))a1[25];
      if ( v25 )
      {
        v76 = a1[26];
        v25(0, *a1, 22);
        v12 = a1[23];
      }

      a1[17] = 0;
    }

    v32 = dtls1_preprocess_fragment(a1, (unsigned __int8 *)&v95, a5);
    if ( v32 )
    {
      goto LABEL_xDF98;
    }

    if ( !v23 )
    {
      v9 = 0;
      v33 = v20;
      goto LABEL_xDEAE;
    }

    v59 = (*(int (__fastcall **)(_DWORD *, int, int, unsigned int, _DWORD))(a1[2] + 52))(
            a1,
            22,
            *(_DWORD *)(a1[15] + 4) + 12 + v21,
            v20,
            0);
    v9 = v59;
    if ( v59 > 0 )
    {
      v33 = v20;

LABEL_xDEAE:
      if ( v9 == v33 )
      {
        *a6 = 1;
        a1[13] = a3;
        a1[17] = v9;
        break;
      }

      ERR_put_error(20, 253, 47, "d1_both.c", 961);
      v32 = 47;

LABEL_xDF98:
      v9 = -1;
      ssl3_send_alert((int)a1, 2, v32);
      a1[17] = 0;
      *a6 = 0;
      return v9;
    }

    a1[6] = 3;
    v31 = v59 + 3;
    *a6 = 0;

LABEL_xDE8A:
    if ( v31 <= 1 )
    {
      continue;
    }

    break;
  }

  if ( v9 > 0 )
  {
LABEL_xDECA:
    if ( a4 < 0 || *(_DWORD *)(a1[22] + 832) == a4 )
    {
      v34 = *(_DWORD *)(v78 + 656);
      v35 = *(_BYTE *)(v78 + 652);
      v36 = *(_BYTE **)(a1[15] + 4);
      v36[1] = BYTE2(v34);
      v36[2] = BYTE1(v34);
      v36[3] = v34;
      *v36 = v35;
      v36[4] = HIBYTE(*(_WORD *)(v78 + 660));
      v37 = *(_WORD *)(v78 + 660);
      v36[9] = BYTE2(v34);
      v36[10] = BYTE1(v34);
      v36[5] = v37;
      v36[11] = v34;
      v36[6] = 0;
      v36[7] = 0;
      v36[8] = 0;
      if ( *a1 == 256 )
      {
        v36 += 12;
      }
      else
      {
        v34 += 12;
      }

      ssl3_finish_mac((int)a1, (int)v36, v34);
      v38 = (void (__fastcall *)(_DWORD, _DWORD, int, _BYTE *, int, _DWORD *, _DWORD))a1[25];
      if ( v38 )
      {
        v38(0, *a1, 22, v36, v34, a1, a1[26]);
      }

      memset((void *)(v78 + 652), 0, 44u);
      v39 = a1[23];
      if ( !*(_DWORD *)(v39 + 596) )
      {
        ++*(_WORD *)(v39 + 552);
      }

      v9 = a1[17];
      a1[16] = *(_DWORD *)(a1[15] + 4) + 12;
      return v9;
    }

    v8 = 494;

LABEL_xE158:
    v9 = -1;
    ERR_put_error(20, 252, 244, "d1_both.c", v8);
    ssl3_send_alert((int)a1, 2, 10);
    *a6 = 0;
    return v9;
  }

LABEL_xE1BE:
  if ( *a6 )
  {
    goto LABEL_xDECA;
  }

  return v9;
}
