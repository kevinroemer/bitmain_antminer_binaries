size_t __fastcall b64_read(_DWORD *a1, char *a2, int a3)
{
  signed int *v4; // r11
  int v5; // r2
  int v6; // r3
  signed int v7; // r2
  size_t v8; // r4
  size_t v9; // r3
  bool v10; // zf
  int v11; // r4
  signed int v12; // r5
  signed int v13; // r3
  int v14; // r5
  unsigned int v15; // r6
  int v16; // r0
  signed int v17; // r4
  size_t v18; // r5
  int v19; // r0
  signed int v20; // r3
  size_t v21; // r7
  unsigned __int8 *v23; // r7
  unsigned __int8 *v24; // r6
  int v25; // r4
  unsigned __int8 *v26; // r8
  int v27; // t1
  int v28; // r2
  int v29; // r7
  _QWORD *v30; // r0
  unsigned int v31; // r4
  bool v32; // cf
  char v33; // r5
  int v34; // r5
  int v35; // r5
  unsigned __int8 *v36; // r3
  _QWORD *v37; // r2
  __int64 v38; // r6
  unsigned int v39; // r1
  unsigned __int8 *v40; // r12
  __int64 v41; // r6
  unsigned __int8 *v42; // r12
  __int64 v43; // t1
  int v44; // r3
  _BOOL4 v45; // r1
  int v46; // r4
  unsigned __int8 *v47; // r0
  _BYTE *v48; // r1
  unsigned __int8 v49; // r5
  char *v50; // r3
  char *v51; // lr
  unsigned __int8 v52; // r5
  unsigned __int8 v53; // r5
  unsigned __int8 v54; // r0
  bool v55; // cc
  char *v56; // r1
  bool v57; // cf
  char v58; // r2
  unsigned int v59; // lr
  int v60; // r2
  unsigned int v61; // r2
  _QWORD *v62; // r3
  int v63; // r12
  unsigned __int8 *v64; // r1
  _QWORD *v65; // r0
  __int64 v66; // r6
  unsigned __int8 *v67; // r9
  __int64 v68; // r6
  unsigned __int8 *v69; // r9
  __int64 v70; // t1
  int v71; // r2
  int v72; // r3
  _BOOL4 v73; // r1
  int v74; // lr
  unsigned __int8 *v75; // r0
  _BYTE *v76; // r1
  unsigned __int8 v77; // r12
  char *v78; // r3
  char *v79; // r8
  unsigned __int8 v80; // r12
  unsigned __int8 v81; // r12
  unsigned __int8 v82; // r0
  char *v83; // r1
  unsigned __int8 *v84; // [sp+10h] [bp-34h]
  unsigned __int8 *v85; // [sp+10h] [bp-34h]
  unsigned __int8 *v86; // [sp+14h] [bp-30h]
  void *v87; // [sp+14h] [bp-30h]
  void *src; // [sp+18h] [bp-2Ch]
  char *dest; // [sp+1Ch] [bp-28h]
  size_t v91; // [sp+24h] [bp-20h]
  _DWORD *v92; // [sp+28h] [bp-1Ch]
  int v93; // [sp+2Ch] [bp-18h]
  int v94; // [sp+3Ch] [bp-8h] BYREF

  dest = a2;
  if ( !a2 )
  {
    return 0;
  }

  v4 = (signed int *)a1[8];
  if ( !v4 )
  {
    return 0;
  }

  if ( !a1[9] )
  {
    return 0;
  }

  BIO_clear_flags((int)a1, 15);
  if ( v4[4] != 2 )
  {
    v4[4] = 2;
    *v4 = 0;
    v4[1] = 0;
    v4[2] = 0;
    EVP_DecodeInit(v4 + 7);
  }

  v5 = *v4;
  if ( *v4 <= 0 )
  {
    v91 = 0;
  }
  else
  {
    v6 = v4[1];
    if ( v5 < v6 )
    {
      OpenSSLDie("bio_b64.c", 173, "ctx->buf_len >= ctx->buf_off");
    }

    v7 = v5 - v6;
    if ( v7 >= a3 )
    {
      v8 = a3;
    }
    else
    {
      v8 = v7;
    }

    if ( (int)(v8 + v6) > 1501 )
    {
      OpenSSLDie("bio_b64.c", 177, "ctx->buf_off + i < (int)sizeof(ctx->buf)");
    }

    memcpy(dest, (char *)v4 + v6 + 124, v8);
    a3 -= v8;
    v9 = v8 + v4[1];
    v10 = v9 == *v4;
    v4[1] = v9;
    if ( !v10 )
    {
      v91 = v8;
    }

    dest += v8;
    if ( v10 )
    {
      v91 = v8;
      *v4 = 0;
      v4[1] = 0;
    }
  }

  if ( a3 <= 0 )
  {
    v93 = 0;
  }
  else
  {
    v93 = 0;
    if ( v4[6] <= 0 )
    {
      goto LABEL_xB4B2;
    }

    v92 = v4 + 7;
    src = v4 + 31;

LABEL_xB3D2:
    v11 = BIO_read((_DWORD *)a1[9], (int)v4 + v4[2] + 1626, 1024 - v4[2]);
    if ( v11 <= 0 )
    {
      if ( BIO_test_flags(a1[9], 8) )
      {
        v93 = v11;
        goto LABEL_xB4B2;
      }

      v12 = v4[2];
      v4[6] = v11;
      v93 = v11;
      if ( !v12 )
      {
        goto LABEL_xB4B2;
      }

      v11 = 0;
    }
    else
    {
      v12 = v4[2];
    }

    v13 = v4[5];
    v14 = v11 + v12;
    v4[2] = v14;
    if ( v13 )
    {
      if ( (BIO_test_flags((int)a1, -1) & 0x100) != 0 )
      {
        v4[2] = 0;
        v86 = (unsigned __int8 *)v4 + 1626;
        goto LABEL_xB412;
      }

      if ( v4[5] )
      {
        v23 = (unsigned __int8 *)v4 + 1626;
        v86 = (unsigned __int8 *)v4 + 1626;
        v24 = (unsigned __int8 *)v4 + 1626;
        v94 = 0;
        v25 = 0;
        if ( v14 <= 0 )
        {
          goto LABEL_xB9B4;
        }

        v26 = (unsigned __int8 *)v4 + 1626;
        while ( 1 )
        {
          v27 = *v26++;
          v23 = v26;
          if ( v27 != 10 )
          {
            goto LABEL_xB532;
          }

          if ( v4[3] )
          {
            ++v25;
            v4[3] = 0;
            v24 = v26;
            if ( v25 == v14 )
            {
              goto LABEL_xB55A;
            }
          }
          else
          {
            if ( EVP_DecodeUpdate((int)v92, (int)src, &v94, v24, v26 - v24) > 0 || v94 || !v4[5] )
            {
              if ( v86 != v24 )
              {
                v14 += v86 - v24;
                if ( v14 > 0 )
                {
                  v57 = v24 >= (unsigned __int8 *)v4 + 1634;
                  if ( v24 < (unsigned __int8 *)v4 + 1634 )
                  {
                    v57 = v86 >= v24 + 8;
                  }

                  v58 = v57;
                  v59 = (unsigned int)v14 >> 3;
                  if ( (unsigned int)v14 <= 7 )
                  {
                    v58 = 0;
                  }

                  if ( (((unsigned __int8)v24 | (unsigned __int8)v86) & 7) != 0 )
                  {
                    v60 = 0;
                  }
                  else
                  {
                    v60 = v58 & 1;
                  }

                  v61 = v60 ^ 1;
                  if ( !v59 )
                  {
                    v61 |= 1u;
                  }

                  v62 = (_QWORD *)((char *)v4 + 1626);
                  if ( v61 )
                  {
                    v71 = 0;
                    goto LABEL_xB83E;
                  }

                  if ( v59 <= 4 )
                  {
                    v67 = v24;
                  }
                  else
                  {
                    v63 = 0;
                    v64 = v24 + 32;
                    v65 = (_QWORD *)((char *)v4 + 1658);
                    v85 = v24;
                    do
                    {
                      v66 = *((_QWORD *)v64 - 4);
                      v32 = v63 + 5 >= v59 - 3;
                      v61 = v63 + 4;
                      __pld(v64 + 152);
                      v67 = v64;
                      *(v65 - 4) = v66;
                      v62 = v65;
                      v63 += 4;
                      *(v65 - 3) = *((_QWORD *)v64 - 3);
                      *(v65 - 2) = *((_QWORD *)v64 - 2);
                      v68 = *((_QWORD *)v64 - 1);
                      v64 += 32;
                      *(v65 - 1) = v68;
                      v65 += 4;
                    }
                    while ( !v32 );

                    v24 = v85;
                    v23 = v26;
                  }

                  v69 = v67 - 8;
                  do
                  {
                    v70 = *((_QWORD *)v69 + 1);
                    v69 += 8;
                    ++v61;
                    *v62++ = v70;
                  }
                  while ( v59 > v61 );

                  v71 = 8 * v59;
                  if ( v14 != 8 * v59 )
                  {
LABEL_xB83E:
                    v72 = v71 + 1;
                    v73 = v71 + 1 < v14 - 31;
                    if ( v14 <= v71 )
                    {
                      v73 = 0;
                    }

                    if ( v73 )
                    {
                      v74 = v71 + 1624;
                      v75 = &v24[v71];
                      v76 = (char *)v4 + v71 + 1626;
                      do
                      {
                        v77 = v24[v71];
                        v78 = (char *)v4 + v71;
                        __pld(&v24[v71 + 34]);
                        v71 += 32;
                        v79 = (char *)v4 + v74;
                        v74 = v71 + 1624;
                        v78[1626] = v77;
                        v72 = v71 + 1;
                        v80 = v75[1];
                        __pld(v79 + 36);
                        v76[1] = v80;
                        v76[2] = v75[2];
                        v76[3] = v75[3];
                        v76[4] = v75[4];
                        v76[5] = v75[5];
                        v76[6] = v75[6];
                        v76[7] = v75[7];
                        v76[8] = v75[8];
                        v76[9] = v75[9];
                        v76[10] = v75[10];
                        v76[11] = v75[11];
                        v76[12] = v75[12];
                        v76[13] = v75[13];
                        v76[14] = v75[14];
                        v76[15] = v75[15];
                        v76[16] = v75[16];
                        v76[17] = v75[17];
                        v76[18] = v75[18];
                        v76[19] = v75[19];
                        v76[20] = v75[20];
                        v76[21] = v75[21];
                        v76[22] = v75[22];
                        v76[23] = v75[23];
                        v76[24] = v75[24];
                        v76[25] = v75[25];
                        v76[26] = v75[26];
                        v76[27] = v75[27];
                        v76[28] = v75[28];
                        v76[29] = v75[29];
                        v76[30] = v75[30];
                        v81 = v75[31];
                        v75 += 32;
                        v76[31] = v81;
                        v76 += 32;
                      }
                      while ( v14 - 31 > v71 + 1 );
                    }

                    do
                    {
                      v82 = v24[v71];
                      v55 = v14 <= v72;
                      v83 = (char *)v4 + v71;
                      v71 = v72++;
                      v83[1626] = v82;
                    }
                    while ( !v55 );
                  }
                }
              }

              EVP_DecodeInit(v92);
              v4[5] = 0;

LABEL_xB9B4:
              if ( v25 != v14 )
              {
LABEL_xB9BA:
                v4[2] = 0;
                goto LABEL_xB412;
              }

LABEL_xB55A:
              v28 = v94;
              if ( v94 )
              {
                goto LABEL_xB9BA;
              }

              if ( v24 == v86 )
              {
                if ( v25 == 1024 )
                {
                  v4[2] = v94;
                  v4[3] = 1;
                }
              }

              else if ( v24 != v23 )
              {
                v29 = v23 - v24;
                if ( v29 > 0 )
                {
                  v30 = (_QWORD *)((char *)v4 + 1626);
                  v31 = (unsigned int)v29 >> 3;
                  v32 = v24 >= (unsigned __int8 *)v4 + 1634;
                  if ( v24 < (unsigned __int8 *)v4 + 1634 )
                  {
                    v32 = v86 >= v24 + 8;
                  }

                  v33 = v32;
                  if ( (unsigned int)v29 <= 7 )
                  {
                    v33 = 0;
                  }

                  if ( (((unsigned __int8)v24 | (unsigned __int8)v86) & 7) != 0 )
                  {
                    v34 = 0;
                  }
                  else
                  {
                    v34 = v33 & 1;
                  }

                  v35 = v34 ^ 1;
                  if ( !v31 )
                  {
                    v35 |= 1u;
                  }

                  if ( v35 )
                  {
                    goto LABEL_xB62E;
                  }

                  if ( v31 <= 4 )
                  {
                    v39 = 0;
                    v40 = v24;
                  }
                  else
                  {
                    v36 = v24 + 32;
                    v37 = (_QWORD *)((char *)v4 + 1658);
                    v84 = v24;
                    v87 = (void *)v29;
                    do
                    {
                      v38 = *((_QWORD *)v36 - 4);
                      v32 = v35 + 5 >= v31 - 3;
                      v39 = v35 + 4;
                      __pld(v36 + 152);
                      v40 = v36;
                      *(v37 - 4) = v38;
                      v30 = v37;
                      v35 += 4;
                      *(v37 - 3) = *((_QWORD *)v36 - 3);
                      *(v37 - 2) = *((_QWORD *)v36 - 2);
                      v41 = *((_QWORD *)v36 - 1);
                      v36 += 32;
                      *(v37 - 1) = v41;
                      v37 += 4;
                    }
                    while ( !v32 );

                    v24 = v84;
                    v29 = (int)v87;
                  }

                  v42 = v40 - 8;
                  do
                  {
                    v43 = *((_QWORD *)v42 + 1);
                    v42 += 8;
                    ++v39;
                    *v30++ = v43;
                  }
                  while ( v31 > v39 );

                  v28 = 8 * v31;
                  if ( v29 != 8 * v31 )
                  {
LABEL_xB62E:
                    v44 = v28 + 1;
                    v45 = v28 + 1 < v29 - 31;
                    if ( v29 <= v28 )
                    {
                      v45 = 0;
                    }

                    if ( v45 )
                    {
                      v46 = v28 + 1624;
                      v47 = &v24[v28];
                      v48 = (char *)v4 + v28 + 1626;
                      do
                      {
                        v49 = v24[v28];
                        v50 = (char *)v4 + v28;
                        __pld(&v24[v28 + 34]);
                        v28 += 32;
                        v51 = (char *)v4 + v46;
                        v46 = v28 + 1624;
                        v50[1626] = v49;
                        v44 = v28 + 1;
                        v52 = v47[1];
                        __pld(v51 + 36);
                        v48[1] = v52;
                        v48[2] = v47[2];
                        v48[3] = v47[3];
                        v48[4] = v47[4];
                        v48[5] = v47[5];
                        v48[6] = v47[6];
                        v48[7] = v47[7];
                        v48[8] = v47[8];
                        v48[9] = v47[9];
                        v48[10] = v47[10];
                        v48[11] = v47[11];
                        v48[12] = v47[12];
                        v48[13] = v47[13];
                        v48[14] = v47[14];
                        v48[15] = v47[15];
                        v48[16] = v47[16];
                        v48[17] = v47[17];
                        v48[18] = v47[18];
                        v48[19] = v47[19];
                        v48[20] = v47[20];
                        v48[21] = v47[21];
                        v48[22] = v47[22];
                        v48[23] = v47[23];
                        v48[24] = v47[24];
                        v48[25] = v47[25];
                        v48[26] = v47[26];
                        v48[27] = v47[27];
                        v48[28] = v47[28];
                        v48[29] = v47[29];
                        v48[30] = v47[30];
                        v53 = v47[31];
                        v47 += 32;
                        v48[31] = v53;
                        v48 += 32;
                      }
                      while ( v28 + 1 < v29 - 31 );
                    }

                    do
                    {
                      v54 = v24[v28];
                      v55 = v29 <= v44;
                      v56 = (char *)v4 + v28;
                      v28 = v44++;
                      v56[1626] = v54;
                    }
                    while ( !v55 );
                  }
                }

                v4[2] = v29;
              }

LABEL_xB3CA:
              if ( v4[6] <= 0 )
              {
                goto LABEL_xB4B2;
              }

              goto LABEL_xB3D2;
            }

            EVP_DecodeInit(v92);
            v24 = v26;

LABEL_xB532:
            if ( ++v25 == v14 )
            {
              goto LABEL_xB55A;
            }
          }
        }
      }
    }

    if ( v14 > 1023 )
    {
      v86 = (unsigned __int8 *)v4 + 1626;
      goto LABEL_xB412;
    }

    if ( v4[6] > 0 )
    {
      goto LABEL_xB3CA;
    }

    v86 = (unsigned __int8 *)v4 + 1626;

LABEL_xB412:
    if ( (BIO_test_flags((int)a1, -1) & 0x100) != 0 )
    {
      v15 = v14 & 0xFFFFFFFC;
      v16 = EVP_DecodeBlock((int)src, v86, v14 & 0xFFFFFFFC);
      v17 = v16;
      if ( (int)(v14 & 0xFFFFFFFC) > 2 && *((_BYTE *)v4 + v15 + 1625) == 61 )
      {
        v17 = v16 - 1;
        if ( *((_BYTE *)v4 + v15 + 1624) == 61 )
        {
          v17 = v16 - 2;
        }
      }

      if ( v15 != v14 )
      {
        v18 = v14 - v15;
        memmove(v86, (char *)v4 + v15 + 1626, v18);
        v4[2] = v18;
      }

      if ( v17 <= 0 )
      {
        *v4 = 0;
        v19 = v17;
        goto LABEL_xB4DE;
      }

      *v4 = v17;
      v4[1] = 0;
    }
    else
    {
      v19 = EVP_DecodeUpdate((int)v92, (int)src, v4, v86, v14);
      v4[2] = 0;

LABEL_xB4DE:
      v4[1] = 0;
      if ( v19 < 0 )
      {
        *v4 = 0;
        v93 = 0;
        goto LABEL_xB4B2;
      }

      v17 = *v4;
    }

    if ( v17 >= a3 )
    {
      v17 = a3;
    }

    memcpy(dest, src, v17);
    a3 -= v17;
    v20 = *v4;
    v4[1] = v17;
    v91 += v17;
    if ( v20 == v17 )
    {
      *v4 = 0;
      v4[1] = 0;
    }

    dest += v17;
    if ( a3 > 0 )
    {
      goto LABEL_xB3CA;
    }
  }

LABEL_xB4B2:
  v21 = v91;
  if ( !v91 )
  {
    v21 = v93;
  }

  BIO_copy_next_retry(a1);
  return v21;
}
