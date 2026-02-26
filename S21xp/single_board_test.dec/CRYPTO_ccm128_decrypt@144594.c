int __fastcall CRYPTO_ccm128_decrypt(char *a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v6; // r2
  int v7; // r3
  int v8; // r5
  int v9; // r3
  int v10; // r0
  int v11; // r6
  int v12; // r0
  int v13; // r5
  int v14; // r0
  int v15; // r6
  int v16; // r0
  int v17; // r5
  int v18; // r0
  int v19; // r2
  int v20; // r2
  _DWORD *v21; // r11
  unsigned int v22; // r9
  unsigned int v23; // r8
  unsigned int v24; // r12
  char v25; // r3
  char v26; // r3
  char v27; // r3
  char v28; // r3
  char v29; // r3
  char v30; // r3
  char v31; // r3
  int v32; // r3
  __int64 v33; // r2
  __int64 v34; // r6
  __int64 v35; // r4
  __int64 v36; // r0
  __int64 v37; // r2
  unsigned int v38; // r3
  unsigned int v39; // r3
  __int64 v40; // r4
  __int64 v42; // r6
  int v43; // r8
  int v44; // r12
  int v45; // r11
  unsigned int v46; // r4
  char v47; // r0
  unsigned int v48; // r1
  unsigned int v49; // r2
  _BYTE *v50; // r3
  bool v51; // cf
  char v52; // r4
  char v53; // r0
  unsigned __int8 v54; // r3
  unsigned __int8 v55; // r2
  int v56; // r3
  unsigned int v57; // r3
  int v58; // r2
  int v59; // r2
  int v60; // r2
  int v61; // r2
  unsigned int v62; // r2
  char v63; // r4
  unsigned int v64; // r3
  char v65; // r0
  char v66; // r2
  int v67; // r3
  char v68; // r3
  char v69; // r3
  char v70; // r3
  char v71; // r3
  char v72; // r3
  char v73; // r3
  char v74; // r3
  char v75; // r3
  char v76; // r3
  char v77; // r3
  char v78; // r3
  char v79; // r3
  char v80; // r3
  char v81; // r3
  __int64 v82; // [sp+0h] [bp-44h]
  __int64 v83; // [sp+0h] [bp-44h]
  void (__fastcall *v84)(char *, char *, int); // [sp+Ch] [bp-38h]
  int v85; // [sp+10h] [bp-34h]
  unsigned int v86; // [sp+1Ch] [bp-28h]
  char v89; // [sp+28h] [bp-1Ch]
  int v90; // [sp+2Ch] [bp-18h]
  __int64 v91; // [sp+30h] [bp-14h] BYREF
  __int64 v92; // [sp+38h] [bp-Ch]

  v84 = *((void (__fastcall **)(char *, char *, int))a1 + 10);
  v89 = *a1;
  v85 = *((_DWORD *)a1 + 11);
  if ( (*a1 & 0x40) == 0 )
  {
    v84(a1, a1 + 16, *((_DWORD *)a1 + 11));
  }

  v6 = v89 & 7;
  *a1 = v6;
  v90 = 15 - v6;
  if ( (v89 & 7) != 0 )
  {
    v7 = (unsigned __int8)a1[15 - v6];
    v8 = 16 - v6;
    a1[15 - v6] = 0;
    v9 = v7 << 8;
    if ( v6 != 1 )
    {
      v10 = (unsigned __int8)a1[v8];
      v11 = 17 - v6;
      a1[v8] = 0;
      v9 = (v9 | v10) << 8;
      if ( v6 != 2 )
      {
        v12 = (unsigned __int8)a1[v11];
        v13 = 18 - v6;
        a1[v11] = 0;
        v9 = (v9 | v12) << 8;
        if ( v6 != 3 )
        {
          v14 = (unsigned __int8)a1[v13];
          v15 = 19 - v6;
          a1[v13] = 0;
          v9 = (v9 | v14) << 8;
          if ( v6 != 4 )
          {
            v16 = (unsigned __int8)a1[v15];
            v17 = 20 - v6;
            a1[v15] = 0;
            v9 = (v9 | v16) << 8;
            if ( v6 != 5 )
            {
              v18 = (unsigned __int8)a1[v17];
              a1[v17] = 0;
              v9 = (v9 | v18) << 8;
              if ( v6 != 6 )
              {
                v19 = (unsigned __int8)a1[14];
                a1[14] = 0;
                v9 = (v9 | v19) << 8;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    v9 = 0;
  }

  v20 = (unsigned __int8)a1[15];
  a1[15] = 1;
  v86 = v9 | v20;
  if ( (v9 | v20) == a4 )
  {
    if ( a4 > 15 )
    {
      v21 = (_DWORD *)a2;
      v22 = a4;
      v23 = a3 + 16;
      do
      {
        v22 -= 16;
        __pld(v21 + 8);
        __pld(v21 + 10);
        v84(a1, (char *)&v91, v85);
        v24 = v23 - 16;
        v25 = a1[15] + 1;
        a1[15] = v25;
        if ( !v25 )
        {
          v26 = a1[14] + 1;
          a1[14] = v26;
          if ( !v26 )
          {
            v27 = a1[13] + 1;
            a1[13] = v27;
            if ( !v27 )
            {
              v28 = a1[12] + 1;
              a1[12] = v28;
              if ( !v28 )
              {
                v29 = a1[11] + 1;
                a1[11] = v29;
                if ( !v29 )
                {
                  v30 = a1[10] + 1;
                  a1[10] = v30;
                  if ( !v30 )
                  {
                    v31 = a1[9] + 1;
                    a1[9] = v31;
                    if ( !v31 )
                    {
                      ++a1[8];
                    }
                  }
                }
              }
            }
          }
        }

        v32 = v21[2];
        v21 += 4;
        v23 += 16;
        LODWORD(v82) = v32;
        v33 = *((_QWORD *)a1 + 2);
        HIDWORD(v82) = *(v21 - 1);
        v34 = v82;
        v91 ^= *((_QWORD *)v21 - 2);
        v83 = v91 ^ v33;
        v35 = *((_QWORD *)a1 + 3);
        v92 ^= v34;
        v36 = v91;
        v37 = v92;
        HIDWORD(v35) ^= HIDWORD(v92);
        *((_QWORD *)a1 + 3) = v35 ^ (unsigned int)v92;
        *((_QWORD *)a1 + 2) = v83;
        *(_DWORD *)(v23 - 32) = v36;
        *(_DWORD *)(v24 + 4) = HIDWORD(v36);
        *(_QWORD *)(v24 + 8) = v37;
        ((void (__fastcall *)(char *, char *, int, void (__fastcall *)(char *, char *, int), _DWORD, _DWORD))v84)(
          a1 + 16,
          a1 + 16,
          v85,
          v84,
          v83,
          HIDWORD(v83));
      }
      while ( v22 > 15 );

      v38 = v86 - 16;
      v86 &= 15u;
      v39 = (v38 & 0xFFFFFFF0) + 16;
      a2 += v39;
      a3 += v39;
    }

    if ( !v86 )
    {
      goto LABEL_x47D4;
    }

    v46 = (unsigned int)(a1 + 20);
    v47 = ((int (__fastcall *)(char *, __int64 *, int))v84)(a1, &v91, v85);
    v48 = (unsigned int)(a1 + 16);
    v49 = a3 + 4;
    if ( a3 < (unsigned int)(a1 + 20) )
    {
      v47 = 0;
    }

    v50 = (_BYTE *)(a2 + 4);
    if ( a3 >= v46 )
    {
      v47 = 1;
    }

    if ( v49 <= v48 )
    {
      v47 |= 1u;
    }

    v51 = a2 >= v46;
    if ( a2 < v46 )
    {
      v51 = v48 >= (unsigned int)v50;
    }

    v52 = v51;
    v53 = v47 & v52;
    v54 = a3 >= (unsigned int)v50;
    if ( v49 <= a2 )
    {
      v54 |= 1u;
    }

    if ( v86 > 4 )
    {
      v55 = v53 & 1;
    }
    else
    {
      v55 = 0;
    }

    v56 = v54 & v55 & 1;
    if ( ((a2 | a3) & 3) != 0 )
    {
      v56 = 0;
    }

    if ( !v56 )
    {
      v67 = (unsigned __int8)(v91 ^ *(_BYTE *)a2);
      *(_BYTE *)a3 = v67;
      a1[16] ^= v67;
      if ( v86 != 1 )
      {
        v68 = *(_BYTE *)(a2 + 1) ^ BYTE1(v91);
        *(_BYTE *)(a3 + 1) = v68;
        a1[17] ^= v68;
        if ( v86 != 2 )
        {
          v69 = *(_BYTE *)(a2 + 2) ^ BYTE2(v91);
          *(_BYTE *)(a3 + 2) = v69;
          a1[18] ^= v69;
          if ( v86 != 3 )
          {
            v70 = *(_BYTE *)(a2 + 3) ^ BYTE3(v91);
            *(_BYTE *)(a3 + 3) = v70;
            a1[19] ^= v70;
            if ( v86 > 4 )
            {
              v71 = *(_BYTE *)(a2 + 4) ^ BYTE4(v91);
              *(_BYTE *)(a3 + 4) = v71;
              a1[20] ^= v71;
              if ( v86 > 5 )
              {
                v72 = *(_BYTE *)(a2 + 5) ^ BYTE5(v91);
                *(_BYTE *)(a3 + 5) = v72;
                a1[21] ^= v72;
                if ( v86 != 6 )
                {
                  v73 = *(_BYTE *)(a2 + 6) ^ BYTE6(v91);
                  *(_BYTE *)(a3 + 6) = v73;
                  a1[22] ^= v73;
                  if ( v86 != 7 )
                  {
                    v74 = *(_BYTE *)(a2 + 7) ^ HIBYTE(v91);
                    *(_BYTE *)(a3 + 7) = v74;
                    a1[23] ^= v74;
                    if ( v86 != 8 )
                    {
                      v75 = *(_BYTE *)(a2 + 8) ^ v92;
                      *(_BYTE *)(a3 + 8) = v75;
                      a1[24] ^= v75;
                      if ( v86 != 9 )
                      {
                        v76 = *(_BYTE *)(a2 + 9) ^ BYTE1(v92);
                        *(_BYTE *)(a3 + 9) = v76;
                        a1[25] ^= v76;
                        if ( v86 != 10 )
                        {
                          v77 = *(_BYTE *)(a2 + 10) ^ BYTE2(v92);
                          *(_BYTE *)(a3 + 10) = v77;
                          a1[26] ^= v77;
                          if ( v86 != 11 )
                          {
                            v78 = *(_BYTE *)(a2 + 11) ^ BYTE3(v92);
                            *(_BYTE *)(a3 + 11) = v78;
                            a1[27] ^= v78;
                            if ( v86 != 12 )
                            {
                              v79 = *(_BYTE *)(a2 + 12) ^ BYTE4(v92);
                              *(_BYTE *)(a3 + 12) = v79;
                              a1[28] ^= v79;
                              if ( v86 != 13 )
                              {
                                v80 = *(_BYTE *)(a2 + 13) ^ BYTE5(v92);
                                *(_BYTE *)(a3 + 13) = v80;
                                a1[29] ^= v80;
                                if ( v86 == 15 )
                                {
                                  v81 = *(_BYTE *)(a2 + 14) ^ BYTE6(v92);
                                  *(_BYTE *)(a3 + 14) = v81;
                                  a1[30] ^= v81;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }

      goto LABEL_x497C;
    }

    v57 = 4 * (((v86 - 4) >> 2) + 1);
    if ( v86 - 1 <= 2 )
    {
      v57 = 0;
    }
    else
    {
      v58 = v91 ^ *(_DWORD *)a2;
      *(_DWORD *)a3 = v58;
      *((_DWORD *)a1 + 4) ^= v58;
      if ( (v86 - 4) >> 2 )
      {
        v59 = *(_DWORD *)(a2 + 4) ^ HIDWORD(v91);
        *(_DWORD *)(a3 + 4) = v59;
        *((_DWORD *)a1 + 5) ^= v59;
        if ( (v86 - 4) >> 2 != 1 )
        {
          v60 = *(_DWORD *)(a2 + 8) ^ v92;
          *(_DWORD *)(a3 + 8) = v60;
          *((_DWORD *)a1 + 6) ^= v60;
          if ( (v86 - 4) >> 2 != 2 )
          {
            v61 = *(_DWORD *)(a2 + 12) ^ HIDWORD(v92);
            *(_DWORD *)(a3 + 12) = v61;
            *((_DWORD *)a1 + 7) ^= v61;
          }
        }
      }

      if ( v86 == v57 )
      {
        goto LABEL_x497C;
      }
    }

    v62 = v57 + 1;
    v63 = *(_BYTE *)(a2 + v57) ^ *((_BYTE *)&v91 + v57);
    *(_BYTE *)(a3 + v57) = v63;
    a1[v57 + 16] ^= v63;
    if ( v86 > v57 + 1 )
    {
      v64 = v57 + 2;
      v65 = *((_BYTE *)&v91 + v62) ^ *(_BYTE *)(a2 + v62);
      *(_BYTE *)(a3 + v62) = v65;
      a1[v62 + 16] ^= v65;
      if ( v86 > v64 )
      {
        v66 = *((_BYTE *)&v91 + v64) ^ *(_BYTE *)(a2 + v64);
        *(_BYTE *)(a3 + v64) = v66;
        a1[v64 + 16] ^= v66;
      }
    }

LABEL_x497C:
    v84(a1 + 16, (char *)v48, v85);

LABEL_x47D4:
    memset(&a1[v90], 0, 16 - v90);
    v84(a1, (char *)&v91, v85);
    v40 = *((_QWORD *)a1 + 2);
    v42 = *((_QWORD *)a1 + 3);
    v43 = v92;
    v44 = HIDWORD(v91) ^ HIDWORD(v40);
    v45 = v91 ^ v40;
    LODWORD(v40) = HIDWORD(v42) ^ HIDWORD(v92);
    *((_DWORD *)a1 + 4) = v45;
    *((_DWORD *)a1 + 5) = v44;
    *a1 = v89;
    *((_DWORD *)a1 + 6) = v42 ^ v43;
    *((_DWORD *)a1 + 7) = v40;
    return 0;
  }

  return -1;
}
