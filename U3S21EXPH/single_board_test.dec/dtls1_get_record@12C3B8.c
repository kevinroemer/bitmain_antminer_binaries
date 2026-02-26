int __fastcall dtls1_get_record(_DWORD *a1)
{
  _DWORD *v2; // r5
  int v3; // r3
  int v4; // r7
  _DWORD *v5; // r1
  _DWORD *v6; // r5
  void *v7; // r0
  int *v8; // r3
  int v9; // r12
  int v10; // r0
  int v11; // r2
  int *v12; // r2
  int v13; // r12
  int v14; // r6
  int v15; // r0
  int v16; // r1
  int v17; // r2
  int v18; // r3
  int result; // r0
  int v20; // r2
  int v21; // r3
  int v22; // r6
  int v23; // r7
  int v24; // r0
  int v25; // r8
  _DWORD *v26; // r1
  _DWORD *v27; // r6
  void *v28; // r0
  int *v29; // r3
  int v30; // r12
  int v31; // r7
  int v32; // r2
  int *v33; // r2
  int v34; // r12
  int v35; // r7
  int v36; // r0
  int v37; // r1
  int v38; // r3
  __int16 v39; // r2
  int v40; // r0
  unsigned int v41; // r3
  unsigned int v42; // r6
  int v43; // r1
  int v44; // r3
  int v45; // r2
  int v46; // r6
  int v47; // r8
  void (__fastcall *v48)(_DWORD, _DWORD, int, unsigned __int8 *, int, _DWORD *, _DWORD); // r12
  unsigned __int8 *v49; // r6
  int v50; // r2
  int v51; // r0
  int v52; // r3
  int v53; // r3
  int v54; // r2
  int v55; // r0
  int v56; // r12
  int v57; // r10
  int v58; // r9
  int v59; // lr
  char v60; // r11
  int v61; // r12
  int v62; // r0
  char v63; // lr
  int v64; // r0
  int v65; // r0
  int v66; // r2
  unsigned int v67; // r2
  int v68; // r2
  int v69; // r8
  int v70; // lr
  int v71; // r10
  int v72; // r9
  int v73; // r0
  int v74; // r12

  v2 = (_DWORD *)a1[22];
  if ( !pqueue_peek(*(_DWORD *)(a1[23] + 568)) )
  {
LABEL_xC552:
    v38 = a1[23];
    v39 = *(_WORD *)(v38 + 520);
    v40 = *(_DWORD *)(v38 + 576);
    *(_WORD *)(v38 + 572) = v39;
    *(_WORD *)(v38 + 564) = v39 + 1;
    v4 = pqueue_pop(v40);
    if ( !v4 )
    {
      goto LABEL_xC5B2;
    }

    goto LABEL_xC3F0;
  }

  v3 = a1[23];
  if ( *(unsigned __int16 *)(v3 + 564) == *(unsigned __int16 *)(v3 + 520) )
  {
    while ( 1 )
    {
      if ( !pqueue_peek(*(_DWORD *)(v3 + 568)) )
      {
        goto LABEL_xC552;
      }

      v24 = pqueue_pop(*(_DWORD *)(a1[23] + 568));
      v25 = v24;
      if ( v24 )
      {
        v26 = (_DWORD *)a1[22];
        v27 = *(_DWORD **)(v24 + 8);
        v28 = (void *)v26[59];
        if ( v28 )
        {
          CRYPTO_free(v28);
          v26 = (_DWORD *)a1[22];
        }

        v29 = v27 + 6;
        a1[19] = *v27;
        a1[20] = v27[1];
        v30 = v27[3];
        v31 = v27[4];
        v32 = v27[5];
        v26[59] = v27[2];
        v26[60] = v30;
        v26[61] = v31;
        v26[62] = v32;
        v33 = (int *)(a1[22] + 268);
        do
        {
          v34 = *v29;
          v35 = v29[1];
          v36 = v29[2];
          v37 = v29[3];
          v29 += 4;
          *v33 = v34;
          v33[1] = v35;
          v33[2] = v36;
          v33[3] = v37;
          v33 += 4;
        }
        while ( v29 != v27 + 14 );

        *v33 = *v29;
        v20 = a1[22];
        v21 = *v27 + 5;
        *(_DWORD *)(v20 + 10) = *(_DWORD *)v21;
        *(_WORD *)(v20 + 14) = *(_WORD *)(v21 + 4);
        CRYPTO_free(*(void **)(v25 + 8));
        pitem_free(v25);
      }

      if ( !dtls1_process_record(a1) )
      {
        break;
      }

      v22 = a1[23];
      v23 = a1[22];
      if ( pqueue_size(*(_DWORD *)(v22 + 576)) <= 99 && dtls1_buffer_record_part_1(a1, v22 + 572, v23 + 296) < 0 )
      {
        return -1;
      }

      v3 = a1[23];
    }

    v3 = a1[23];
  }

  v4 = pqueue_pop(*(_DWORD *)(v3 + 576));
  if ( !v4 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_xC5B2:
        while ( a1[14] == 241 )
        {
          v41 = a1[20];
          if ( v41 <= 12 )
          {
            break;
          }

          v42 = v2[68];
          if ( v41 - 13 >= v42 )
          {
            goto LABEL_xC58A;
          }

LABEL_xC65E:
          if ( ssl3_read_n(a1, v42, v42, 1) != v42 )
          {
            goto LABEL_xC5AC;
          }

LABEL_xC58A:
          v43 = a1[23];
          v44 = v2[73];
          a1[14] = 240;
          v45 = *(unsigned __int16 *)(v43 + 520);
          if ( v44 == v45 )
          {
            v46 = v43 + 524;
            v47 = 0;
          }
          else
          {
            if ( v44 != v45 + 1 || (unsigned int)(v2[67] - 21) > 1 )
            {
              goto LABEL_xC5AC;
            }

            v46 = v43 + 536;
            v47 = 1;
          }

          if ( !*(_DWORD *)(v43 + 596) || v2[67] != 22 || a1[20] <= 13u || *(_BYTE *)(a1[19] + 13) != 1 )
          {
            v53 = a1[22];
            v54 = *(unsigned __int8 *)(v53 + 15) - *(unsigned __int8 *)(v46 + 11);
            v55 = (v54 >> 8) + *(unsigned __int8 *)(v53 + 14) - *(unsigned __int8 *)(v46 + 10);
            v56 = *(unsigned __int8 *)(v53 + 13) - *(unsigned __int8 *)(v46 + 9) + (v55 >> 8);
            if ( (v54 & 0x80) != 0 )
            {
              v70 = *(unsigned __int8 *)(v53 + 12) - *(unsigned __int8 *)(v46 + 8) + (v56 >> 8);
              v71 = *(unsigned __int8 *)(v53 + 11) - *(unsigned __int8 *)(v46 + 7) + (v70 >> 8);
              v72 = *(unsigned __int8 *)(v53 + 10) - *(unsigned __int8 *)(v46 + 6) + (v71 >> 8);
              LOBYTE(v71) = ~(_BYTE)v55 | ~(_BYTE)v56 | ~(_BYTE)v70 | ~(_BYTE)v71 | ~(_BYTE)v72;
              v73 = *(unsigned __int8 *)(v53 + 9) - *(unsigned __int8 *)(v46 + 5) + (v72 >> 8);
              v74 = *(unsigned __int8 *)(v53 + 8) - *(unsigned __int8 *)(v46 + 4) + (v73 >> 8);
              v63 = v71 | ~(_BYTE)v73 | ~(_BYTE)v74;
              v64 = v74 >> 8;
            }
            else
            {
              v57 = *(unsigned __int8 *)(v53 + 12) - *(unsigned __int8 *)(v46 + 8) + (v56 >> 8);
              v58 = *(unsigned __int8 *)(v53 + 11) - *(unsigned __int8 *)(v46 + 7) + (v57 >> 8);
              v59 = *(unsigned __int8 *)(v53 + 10) - *(unsigned __int8 *)(v46 + 6) + (v58 >> 8);
              v60 = v56 | v55 | v57 | v58;
              v61 = *(unsigned __int8 *)(v53 + 9) - *(unsigned __int8 *)(v46 + 5) + (v59 >> 8);
              v62 = *(unsigned __int8 *)(v53 + 8) - *(unsigned __int8 *)(v46 + 4) + (v61 >> 8);
              v63 = v60 | v59 | v61 | v62;
              v64 = v62 >> 8;
            }

            v65 = v64 << 8;
            if ( v63 )
            {
              v66 = v65 | 0x80;
            }
            else
            {
              v66 = v65 + (unsigned __int8)v54;
            }

            if ( v66 <= 0 )
            {
              v67 = -v66;
              if ( v67 > 31 || ((*(_DWORD *)v46 >> v67) & 1) != 0 )
              {
                goto LABEL_xC5AC;
              }
            }

            v68 = *(_DWORD *)(v53 + 12);
            *(_DWORD *)(v53 + 296) = *(_DWORD *)(v53 + 8);
            *(_DWORD *)(v53 + 300) = v68;
          }

          if ( v2[68] )
          {
            if ( v47 )
            {
              if ( (SSL_state((int)a1) & 0x3000) != 0 || a1[7] )
              {
                v69 = a1[23];
                if ( !*(_DWORD *)(v69 + 596) )
                {
                  if ( pqueue_size(*(_DWORD *)(v69 + 568)) <= 99
                    && dtls1_buffer_record_part_1(a1, v69 + 564, (int)(v2 + 74)) < 0 )
                  {
                    return -1;
                  }

                  dtls1_record_bitmap_update((int)a1, v46);
                }
              }

LABEL_xC5AC:
              v2[68] = v4;
              goto LABEL_xC5B0;
            }

            if ( dtls1_process_record(a1) )
            {
              dtls1_record_bitmap_update((int)a1, v46);
              return 1;
            }

            v2[68] = 0;
            a1[20] = 0;
          }
        }

        result = ssl3_read_n(a1, 13, *(_DWORD *)(a1[22] + 240), 0);
        if ( result <= 0 )
        {
          return result;
        }

        if ( a1[20] == 13 )
        {
          break;
        }

LABEL_xC5B0:
        a1[20] = v4;
      }

      v48 = (void (__fastcall *)(_DWORD, _DWORD, int, unsigned __int8 *, int, _DWORD *, _DWORD))a1[25];
      a1[14] = 241;
      v49 = (unsigned __int8 *)a1[19];
      if ( v48 )
      {
        v48(0, 0, 256, v49, 13, a1, a1[26]);
      }

      v50 = a1[22];
      v2[67] = *v49;
      v51 = v49[2] | (v49[1] << 8);
      v2[73] = v49[4] | (v49[3] << 8);
      *(_DWORD *)(v50 + 10) = *(_DWORD *)(v49 + 5);
      *(_WORD *)(v50 + 14) = *(_WORD *)(v49 + 9);
      v52 = a1[67];
      v42 = v49[12] | (v49[11] << 8);
      v2[68] = v42;
      if ( v52 )
      {
        break;
      }

      if ( v51 == *a1 )
      {
        goto LABEL_xC64E;
      }

      v2[68] = 0;
      a1[20] = 0;
    }

    if ( ((v51 ^ *a1) & 0xFF00) != 0 )
    {
      goto LABEL_xC5AC;
    }

LABEL_xC64E:
    if ( v42 > 17728 )
    {
      goto LABEL_xC5AC;
    }

    if ( a1[20] - 13 >= v42 )
    {
      goto LABEL_xC58A;
    }

    goto LABEL_xC65E;
  }

LABEL_xC3F0:
  v5 = (_DWORD *)a1[22];
  v6 = *(_DWORD **)(v4 + 8);
  v7 = (void *)v5[59];
  if ( v7 )
  {
    CRYPTO_free(v7);
    v5 = (_DWORD *)a1[22];
  }

  v8 = v6 + 6;
  a1[19] = *v6;
  a1[20] = v6[1];
  v9 = v6[3];
  v10 = v6[4];
  v11 = v6[5];
  v5[59] = v6[2];
  v5[60] = v9;
  v5[61] = v10;
  v5[62] = v11;
  v12 = (int *)(a1[22] + 268);
  do
  {
    v13 = *v8;
    v14 = v8[1];
    v15 = v8[2];
    v16 = v8[3];
    v8 += 4;
    *v12 = v13;
    v12[1] = v14;
    v12[2] = v15;
    v12[3] = v16;
    v12 += 4;
  }
  while ( v8 != v6 + 14 );

  *v12 = *v8;
  v17 = a1[22];
  v18 = *v6 + 5;
  *(_DWORD *)(v17 + 10) = *(_DWORD *)v18;
  *(_WORD *)(v17 + 14) = *(_WORD *)(v18 + 4);
  CRYPTO_free(*(void **)(v4 + 8));
  pitem_free(v4);
  return 1;
}
