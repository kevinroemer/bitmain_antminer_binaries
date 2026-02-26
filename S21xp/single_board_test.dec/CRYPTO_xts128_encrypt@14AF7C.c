int __fastcall CRYPTO_xts128_encrypt(_DWORD *a1, unsigned __int64 *a2, _BYTE *a3, _BYTE *a4, unsigned int a5, int a6)
{
  __int64 v7; // r2
  void (__fastcall *v8)(unsigned __int64 *, unsigned __int64 *, _DWORD); // r4
  _BYTE *v9; // r8
  unsigned __int64 v10; // r6
  _BYTE *v11; // r9
  __int64 v12; // kr00_8
  unsigned int v13; // r4
  unsigned int v14; // r0
  int v15; // r1
  int v16; // r2
  unsigned __int64 v17; // kr08_8
  __int64 v18; // r2
  __int64 v21; // r8
  bool v22; // cc
  char v23; // r3
  int v24; // r3
  unsigned int v25; // r1
  unsigned int v26; // r3
  int v27; // r4
  int v28; // r4
  int v29; // r4
  int v30; // r2
  unsigned int v31; // r1
  char v32; // r0
  unsigned int v33; // r3
  char v34; // r0
  char v35; // r1
  __int64 v36; // r2
  __int64 v37; // r4
  __int64 v38; // r2
  int v39; // r1
  __int64 v40; // r8
  __int64 v41; // r4
  __int64 v42; // r6
  unsigned int v43; // r2
  bool v44; // cf
  char v45; // r2
  char v46; // r3
  int v47; // r3
  unsigned int v48; // r2
  int v49; // r1
  int v50; // r1
  int v51; // r1
  int v52; // r3
  char v53; // r5
  _BYTE *v54; // r1
  unsigned int v55; // r3
  char v56; // r5
  unsigned int v57; // r2
  _BYTE *v58; // r3
  char v59; // r1
  __int64 v60; // kr10_8
  __int64 v61; // r2
  char v62; // r2
  char v63; // r2
  char v64; // r2
  char v65; // r2
  char v66; // r2
  char v67; // r2
  char v68; // r2
  char v69; // r2
  char v70; // r2
  char v71; // r2
  char v72; // r2
  char v73; // r2
  char v74; // r2
  char v75; // r2
  char v76; // r3
  __int64 v77; // kr18_8
  char v78; // r2
  char v79; // r2
  char v80; // r2
  char v81; // r2
  char v82; // r2
  char v83; // r2
  char v84; // r2
  char v85; // r2
  char v86; // r2
  char v87; // r2
  char v88; // r3
  char v89; // r3
  char v90; // r3
  char v91; // r3
  char v92; // r3
  __int64 v93; // kr20_8
  void (__fastcall *v94)(__int64 *, __int64 *, int); // [sp+0h] [bp-4Ch]
  __int64 v95; // [sp+0h] [bp-4Ch]
  __int64 v96; // [sp+0h] [bp-4Ch]
  __int64 v97; // [sp+0h] [bp-4Ch]
  __int64 v98; // [sp+0h] [bp-4Ch]
  unsigned int v99; // [sp+8h] [bp-44h]
  __int64 v100; // [sp+10h] [bp-3Ch]
  __int64 v101; // [sp+10h] [bp-3Ch]
  unsigned __int64 v104; // [sp+28h] [bp-24h] BYREF
  __int64 v105; // [sp+30h] [bp-1Ch]
  __int64 v106; // [sp+38h] [bp-14h] BYREF
  __int64 v107; // [sp+40h] [bp-Ch]
  _BYTE v108[4]; // [sp+48h] [bp-4h] BYREF

  if ( a5 > 15 )
  {
    v7 = a2[1];
    v8 = (void (__fastcall *)(unsigned __int64 *, unsigned __int64 *, _DWORD))a1[3];
    v104 = *a2;
    v105 = v7;
    v8(&v104, &v104, a1[1]);
    if ( !a6 )
    {
      if ( a5 << 28 )
      {
        a5 -= 16;
        if ( a5 <= 15 )
        {
          v10 = v104;
          v21 = v105;
          goto LABEL_xB26E;
        }
      }
    }

    v9 = a4 + 16;
    v10 = v104;
    v11 = a3 + 16;
    v12 = v105;
    v13 = a5;
    while ( 1 )
    {
      v14 = *((_DWORD *)v11 - 4);
      __pld(v11 + 32);
      a3 = v11;
      v94 = (void (__fastcall *)(__int64 *, __int64 *, int))a1[2];
      v15 = *((_DWORD *)v11 - 3);
      v107 = *((_QWORD *)v11 - 1);
      HIDWORD(v10) ^= v15;
      v106 = v10 ^ v14;
      v16 = *a1;
      v107 ^= v12;
      v94(&v106, &v106, v16);
      v13 -= 16;
      v17 = v104;
      v101 = v105;
      v106 ^= v104;
      v99 = HIDWORD(v104) >> 31;
      v95 = v105 ^ v107;
      v107 ^= v105;
      v18 = v107;
      *((_QWORD *)v9 - 2) = v106;
      *((_QWORD *)v9 - 1) = v18;
      if ( !v13 )
      {
        return 0;
      }

      HIDWORD(v10) = v17 >> 31;
      LODWORD(v10) = (2 * v17) ^ (SHIDWORD(v105) >> 31) & 0x87;
      v100 = (2 * v101) | v99;
      v105 = v100;
      v104 = v10;
      v12 = v100;
      if ( v13 <= 15 )
      {
        break;
      }

      v9 += 16;
      v11 += 16;
    }

    a4 = v9;
    a5 = v13;
    if ( !a6 )
    {
      v21 = v100;

LABEL_xB26E:
      v96 = 2 * v21;
      v37 = 2 * v10;
      v38 = *((_QWORD *)a3 + 1);
      v39 = *((_DWORD *)a3 + 1);
      LODWORD(v37) = (2 * v10) ^ (SHIDWORD(v105) >> 31) & 0x87;
      v40 = HIDWORD(v10) >> 31;
      LODWORD(v106) = *(_DWORD *)a3;
      HIDWORD(v106) = v39;
      v97 = v96 | v40;
      v106 ^= v37;
      v107 = v97 ^ v38;
      ((void (__fastcall *)(__int64 *, __int64 *, _DWORD))a1[2])(&v106, &v106, *a1);
      v41 = v37 ^ v106;
      v106 = v41;
      v98 = v97 ^ v107;
      v42 = v98;
      v107 = v98;
      if ( !a5 )
      {
LABEL_xB400:
        v106 = v104 ^ v41;
        v107 = v42 ^ v105;
        ((void (__fastcall *)(__int64 *, __int64 *, _DWORD))a1[2])(&v106, &v106, *a1);
        v106 ^= v104;
        v107 ^= v105;
        v61 = v107;
        *(_QWORD *)a4 = v106;
        *((_QWORD *)a4 + 1) = v61;
        return 0;
      }

      v43 = (unsigned int)(a4 + 16);
      v44 = a3 + 16 >= a4 + 20;
      if ( a3 + 16 < a4 + 20 )
      {
        v44 = v43 >= (unsigned int)(a3 + 20);
      }

      v45 = v43 | ((_BYTE)a3 + 16);
      v46 = v44;
      if ( a5 <= 5 )
      {
        v46 = 0;
      }

      v47 = v46 & 1;
      if ( (v45 & 3) != 0 )
      {
        v47 = 0;
      }

      if ( !v47 )
      {
        v78 = a3[16];
        a4[16] = v106;
        LOBYTE(v106) = v78;
        if ( a5 == 1 )
        {
          goto LABEL_xB3F8;
        }

        v79 = a3[17];
        a4[17] = BYTE1(v106);
        BYTE1(v106) = v79;
        if ( a5 == 2 )
        {
          goto LABEL_xB3F8;
        }

        v80 = a3[18];
        a4[18] = BYTE2(v106);
        BYTE2(v106) = v80;
        if ( a5 == 3 )
        {
          goto LABEL_xB3F8;
        }

        v81 = a3[19];
        a4[19] = BYTE3(v106);
        BYTE3(v106) = v81;
        if ( a5 == 4 )
        {
          goto LABEL_xB3F8;
        }

        v82 = a3[20];
        a4[20] = BYTE4(v106);
        BYTE4(v106) = v82;
        if ( a5 <= 5 )
        {
          goto LABEL_xB3F8;
        }

        v83 = a3[21];
        a4[21] = BYTE5(v106);
        BYTE5(v106) = v83;
        if ( a5 <= 6 )
        {
          goto LABEL_xB3F8;
        }

        v84 = a3[22];
        a4[22] = BYTE6(v106);
        BYTE6(v106) = v84;
        if ( a5 == 7 )
        {
          goto LABEL_xB3F8;
        }

        v85 = a3[23];
        a4[23] = HIBYTE(v106);
        HIBYTE(v106) = v85;
        if ( a5 == 8 )
        {
          goto LABEL_xB3F8;
        }

        v86 = a3[24];
        a4[24] = v107;
        LOBYTE(v107) = v86;
        if ( a5 != 9 )
        {
          v87 = a3[25];
          a4[25] = BYTE1(v107);
          BYTE1(v107) = v87;
          if ( a5 != 10 )
          {
            v88 = BYTE2(v107);
            BYTE2(v107) = a3[26];
            a4[26] = v88;
            if ( a5 != 11 )
            {
              v89 = BYTE3(v107);
              BYTE3(v107) = a3[27];
              a4[27] = v89;
              if ( a5 != 12 )
              {
                v90 = BYTE4(v107);
                BYTE4(v107) = a3[28];
                a4[28] = v90;
                if ( a5 != 13 )
                {
                  v91 = BYTE5(v107);
                  BYTE5(v107) = a3[29];
                  a4[29] = v91;
                  if ( a5 == 15 )
                  {
                    v92 = BYTE6(v107);
                    BYTE6(v107) = a3[30];
                    v93 = v107;
                    a4[30] = v92;
                    v98 = v93;
                    goto LABEL_xB3F8;
                  }
                }
              }
            }
          }
        }

        goto LABEL_xB46A;
      }

      v48 = 4 * (((a5 - 4) >> 2) + 1);
      if ( a5 - 1 <= 2 )
      {
        v48 = HIDWORD(v40);
      }
      else
      {
        v49 = v106;
        LODWORD(v106) = *((_DWORD *)a3 + 4);
        *((_DWORD *)a4 + 4) = v49;
        if ( (a5 - 4) >> 2 )
        {
          v50 = HIDWORD(v106);
          HIDWORD(v106) = *((_DWORD *)a3 + 5);
          *((_DWORD *)a4 + 5) = v50;
          if ( (a5 - 4) >> 2 != 1 )
          {
            v51 = v107;
            LODWORD(v107) = *((_DWORD *)a3 + 6);
            *((_DWORD *)a4 + 6) = v51;
            if ( (a5 - 4) >> 2 != 2 )
            {
              v52 = HIDWORD(v107);
              HIDWORD(v107) = *((_DWORD *)a3 + 7);
              *((_DWORD *)a4 + 7) = v52;
            }
          }
        }

        if ( a5 == v48 )
        {
          goto LABEL_xB46A;
        }
      }

      v53 = a3[v48 + 16];
      a4[v48 + 16] = *((_BYTE *)&v106 + v48);
      *((_BYTE *)&v106 + v48) = v53;
      if ( a5 > v48 + 1 )
      {
        v54 = &v108[v48 + 1];
        v55 = v48 + 2;
        v56 = *(v54 - 16);
        *(v54 - 16) = a3[v48 + 17];
        a4[v48 + 17] = v56;
        if ( a5 > v48 + 2 )
        {
          v57 = v48 + 18;
          v58 = &v108[v55];
          v59 = *(v58 - 16);
          *(v58 - 16) = a3[v57];
          v60 = v107;
          a4[v57] = v59;
          v98 = v60;

LABEL_xB3F8:
          v41 = v106;
          v42 = v98;
          goto LABEL_xB400;
        }
      }

LABEL_xB46A:
      v98 = v107;
      goto LABEL_xB3F8;
    }

    v22 = v11 + 4 > v9;
    if ( v11 + 4 > v9 )
    {
      v22 = v9 + 4 > v11;
    }

    v23 = !v22;
    if ( v13 <= 5 )
    {
      v23 = 0;
    }

    v24 = v23 & 1;
    if ( (((unsigned __int8)v9 | (unsigned __int8)v11) & 3) != 0 )
    {
      v24 = 0;
    }

    if ( !v24 )
    {
      v62 = *v11;
      *v9 = v106;
      LOBYTE(v106) = v62;
      if ( v13 == 1 )
      {
        goto LABEL_xB1F6;
      }

      v63 = v11[1];
      v9[1] = BYTE1(v106);
      BYTE1(v106) = v63;
      if ( v13 == 2 )
      {
        goto LABEL_xB1F6;
      }

      v64 = v11[2];
      v9[2] = BYTE2(v106);
      BYTE2(v106) = v64;
      if ( v13 == 3 )
      {
        goto LABEL_xB1F6;
      }

      v65 = v11[3];
      v9[3] = BYTE3(v106);
      BYTE3(v106) = v65;
      if ( v13 == 4 )
      {
        goto LABEL_xB1F6;
      }

      v66 = v11[4];
      v9[4] = BYTE4(v106);
      BYTE4(v106) = v66;
      if ( v13 <= 5 )
      {
        goto LABEL_xB1F6;
      }

      v67 = v11[5];
      v9[5] = BYTE5(v106);
      BYTE5(v106) = v67;
      if ( v13 <= 6 )
      {
        goto LABEL_xB1F6;
      }

      v68 = v11[6];
      v9[6] = BYTE6(v106);
      BYTE6(v106) = v68;
      if ( v13 == 7 )
      {
        goto LABEL_xB1F6;
      }

      v69 = v11[7];
      v9[7] = HIBYTE(v106);
      HIBYTE(v106) = v69;
      if ( v13 == 8 )
      {
        goto LABEL_xB1F6;
      }

      v70 = v11[8];
      v9[8] = v107;
      LOBYTE(v107) = v70;
      if ( v13 != 9 )
      {
        v71 = v11[9];
        v9[9] = BYTE1(v107);
        BYTE1(v107) = v71;
        if ( v13 != 10 )
        {
          v72 = v11[10];
          v9[10] = BYTE2(v107);
          BYTE2(v107) = v72;
          if ( v13 != 11 )
          {
            v73 = v11[11];
            v9[11] = BYTE3(v107);
            BYTE3(v107) = v73;
            if ( v13 != 12 )
            {
              v74 = v11[12];
              v9[12] = BYTE4(v107);
              BYTE4(v107) = v74;
              if ( v13 != 13 )
              {
                v75 = v11[13];
                v9[13] = BYTE5(v107);
                BYTE5(v107) = v75;
                if ( v13 == 15 )
                {
                  v76 = BYTE6(v107);
                  BYTE6(v107) = v11[14];
                  v77 = v107;
                  v9[14] = v76;
                  v95 = v77;
                  goto LABEL_xB1F6;
                }
              }
            }
          }
        }
      }

      goto LABEL_xB260;
    }

    v25 = v13;
    v26 = 4 * (((v13 - 4) >> 2) + 1);
    if ( v13 <= 3 )
    {
      v26 = 0;
    }
    else
    {
      v27 = v106;
      LODWORD(v106) = *(_DWORD *)v11;
      *(_DWORD *)v9 = v27;
      if ( (v25 - 4) >> 2 )
      {
        v28 = HIDWORD(v106);
        HIDWORD(v106) = *((_DWORD *)v11 + 1);
        *((_DWORD *)v9 + 1) = v28;
        if ( (v25 - 4) >> 2 != 1 )
        {
          v29 = v107;
          LODWORD(v107) = *((_DWORD *)v11 + 2);
          *((_DWORD *)v9 + 2) = v29;
          if ( (v25 - 4) >> 2 != 2 )
          {
            v30 = HIDWORD(v107);
            HIDWORD(v107) = *((_DWORD *)v11 + 3);
            *((_DWORD *)v9 + 3) = v30;
          }
        }
      }

      if ( v26 == v25 )
      {
        goto LABEL_xB260;
      }
    }

    v31 = v26 + 1;
    v32 = *((_BYTE *)&v106 + v26);
    *((_BYTE *)&v106 + v26) = v11[v26];
    v9[v26] = v32;
    if ( a5 > v26 + 1 )
    {
      v33 = v26 + 2;
      v34 = *((_BYTE *)&v106 + v31);
      *((_BYTE *)&v106 + v31) = v11[v31];
      v9[v31] = v34;
      if ( a5 > v33 )
      {
        v35 = *((_BYTE *)&v106 + v33);
        *((_BYTE *)&v106 + v33) = v11[v33];
        v9[v33] = v35;
        v95 = v107;

LABEL_xB1F6:
        v107 = v95 ^ v100;
        v106 ^= v10;
        ((void (__fastcall *)(__int64 *, __int64 *, _DWORD))a1[2])(&v106, &v106, *a1);
        v106 ^= v104;
        v107 ^= v105;
        v36 = v107;
        *((_QWORD *)v9 - 2) = v106;
        *((_QWORD *)v9 - 1) = v36;
        return 0;
      }
    }

LABEL_xB260:
    v95 = v107;
    goto LABEL_xB1F6;
  }

  return -1;
}
