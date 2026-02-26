int __fastcall CRYPTO_gcm128_decrypt_ctr32(
        int a1,
        char *a2,
        _BYTE *a3,
        unsigned int a4,
        void (__fastcall *a5)(char *, _BYTE *, int, int, _BYTE *))
{
  _BYTE *v5; // r8
  unsigned int v6; // r9
  unsigned __int64 v8; // r4
  int v10; // r3
  int v11; // r1
  int v12; // r4
  int v13; // r5
  int v14; // r12
  int v15; // r7
  int v16; // r7
  _BYTE *v17; // r5
  int v18; // r3
  _BYTE *v19; // r4
  unsigned int v20; // r8
  int v21; // r9
  _BYTE *v22; // r1
  char *v23; // r0
  unsigned int v24; // r4
  _BYTE *v25; // r3
  char v26; // r0
  char v27; // t1
  char v28; // r6
  unsigned __int8 v29; // r2
  bool v30; // r2
  int v31; // r2
  char *v32; // r6
  unsigned int v33; // r2
  char *v34; // r3
  _BYTE *v35; // r1
  bool v36; // r5
  bool v37; // cf
  char v38; // r0
  char *v39; // r1
  bool v40; // cf
  char v41; // r4
  unsigned int v42; // r0
  char v43; // r2
  char v44; // r4
  bool v45; // cf
  char v46; // r2
  char v47; // r3
  int v48; // r7
  unsigned int v49; // r5
  char v50; // r3
  int v51; // r3
  int v52; // r3
  int v53; // r5
  unsigned int v54; // r12
  _BYTE *v55; // r3
  char *v56; // r7
  int v57; // r2
  _BYTE *v58; // r6
  _BYTE *v59; // r3
  _BYTE *v60; // r4
  int v61; // r0
  unsigned int v62; // r7
  int v63; // r5
  int v64; // r1
  char *v65; // r8
  char *v66; // r10
  _BYTE *v67; // r9
  int v68; // r5
  char *v69; // r11
  int v70; // r1
  int v71; // r5
  int v72; // r1
  int v73; // r5
  int v74; // r1
  int v75; // r5
  int v76; // r1
  int v77; // r5
  int v78; // r1
  int v79; // r5
  int v80; // r1
  int v81; // r1
  int v82; // r0
  char *v83; // r4
  int v84; // r0
  _BYTE *v85; // r6
  int v86; // r3
  int v87; // r4
  char v88; // r2
  char v89; // r1
  char v90; // r2
  _BYTE *v91; // r1
  char *v92; // r0
  int v94; // [sp+Ch] [bp-28h]
  int v95; // [sp+10h] [bp-24h]
  unsigned int v96; // [sp+14h] [bp-20h]
  unsigned int v97; // [sp+18h] [bp-1Ch]
  int v98; // [sp+1Ch] [bp-18h]
  _BYTE *v99; // [sp+20h] [bp-14h]
  char *v100; // [sp+24h] [bp-10h]
  _BYTE *v101; // [sp+28h] [bp-Ch]
  unsigned int v102; // [sp+2Ch] [bp-8h]

  v5 = (_BYTE *)a1;
  v6 = a4;
  v8 = *(_QWORD *)(a1 + 56) + a4;
  v95 = *(_DWORD *)(a1 + 372);
  if ( v8 > 68719476704LL )
  {
    return -1;
  }

  v10 = *(_DWORD *)(a1 + 364);
  *(_QWORD *)(a1 + 56) = v8;
  if ( v10 )
  {
    gcm_gmult_4bit((_BYTE *)(a1 + 64), a1 + 96);
    *((_DWORD *)v5 + 91) = 0;
  }

  v11 = *((_DWORD *)v5 + 90);
  v12 = (unsigned __int8)v5[12];
  v13 = (unsigned __int8)v5[13];
  v14 = (unsigned __int8)v5[14];
  v15 = (unsigned __int8)v5[15];
  if ( !v11 )
  {
LABEL_x87FB6:
    v16 = (v13 << 16) | (v12 << 24) | v15 | (v14 << 8);
    if ( v6 > 3071 )
    {
      v17 = v5 + 64;
      v18 = (int)(v5 + 96);
      v19 = v5;
      v20 = v6;
      v21 = v18;
      do
      {
        gcm_ghash_4bit(v17, v21, a2, 3072);
        v16 += 192;
        v22 = a3;
        v23 = a2;
        v20 -= 3072;
        a2 += 3072;
        a3 += 3072;
        a5(v23, v22, 192, v95, v19);
        v19[15] = v16;
        v19[12] = HIBYTE(v16);
        v19[13] = BYTE2(v16);
        v19[14] = BYTE1(v16);
      }
      while ( v20 > 3071 );

      v6 = v20;
      v5 = v19;
    }

    v24 = v6 & 0xFF0;
    if ( (v6 & 0xFFFFFFF0) != 0 )
    {
      gcm_ghash_4bit(v5 + 64, (int)(v5 + 96), a2, v6 & 0xFFFFFFF0);
      v16 += v24 >> 4;
      v91 = a3;
      v92 = a2;
      v6 -= v24;
      a2 += v24;
      a3 += v24;
      a5(v92, v91, v24 >> 4, v95, v5);
      v5[15] = v16;
      v5[12] = HIBYTE(v16);
      v5[13] = BYTE2(v16);
      v5[14] = BYTE1(v16);
      if ( !v6 )
      {
        goto LABEL_x8802C;
      }
    }

    else if ( !v6 )
    {
      goto LABEL_x8802C;
    }

    v32 = v5 + 64;
    (*((void (__fastcall **)(_BYTE *, _BYTE *, int))v5 + 92))(v5, v5 + 16, v95);
    v33 = (unsigned int)(v5 + 68);
    v34 = a3 + 4;
    v35 = a2 + 4;
    v36 = a2 >= v5 + 68;
    if ( a2 + 4 <= v5 + 64 )
    {
      v36 = 1;
    }

    v37 = a3 >= v35;
    if ( a3 < v35 )
    {
      v37 = a2 >= v34;
    }

    v38 = v37;
    v39 = v5 + 16;
    v40 = (unsigned int)a3 >= v33;
    if ( (unsigned int)a3 < v33 )
    {
      v40 = v32 >= v34;
    }

    v41 = v36 & v38;
    v42 = (unsigned int)(v5 + 20);
    v43 = v40;
    if ( v6 > 3 )
    {
      v44 = v41 & 1;
    }
    else
    {
      v44 = 0;
    }

    v45 = (unsigned int)a3 >= v42;
    if ( (unsigned int)a3 < v42 )
    {
      v45 = v39 >= v34;
    }

    v46 = v44 & v43;
    v47 = v45;
    v48 = v16 + 1;
    v49 = v6 >> 2;
    v50 = v46 & v47;
    if ( (((unsigned __int8)a2 | (unsigned __int8)a3) & 3) != 0 )
    {
      v51 = 0;
    }
    else
    {
      v51 = v50 & 1;
    }

    v52 = v51 ^ 1;
    v5[15] = v48;
    v5[13] = BYTE2(v48);
    if ( !v49 )
    {
      v52 |= 1u;
    }

    v96 = v6 >> 2;
    v5[12] = HIBYTE(v48);
    v53 = 4 * v49;
    v97 = v6 - 1;
    v5[14] = BYTE1(v48);
    if ( v52 )
    {
      v53 = 0;
    }
    else
    {
      if ( v96 > 8 )
      {
        v57 = 0;
        v58 = a2 + 32;
        v59 = v5 + 96;
        v60 = a3 + 32;
        v98 = v53;
        v99 = v5;
        v100 = a2;
        v101 = a3;
        v102 = v6;
        do
        {
          v61 = *((_DWORD *)v58 - 8);
          v62 = v57 + 9;
          v63 = *((_DWORD *)v59 - 8);
          v54 = v57 + 8;
          v64 = *((_DWORD *)v59 - 20);
          __pld(v58 + 24);
          __pld(v59 + 24);
          v65 = v58;
          v66 = v59;
          *((_DWORD *)v59 - 8) = v63 ^ v61;
          *((_DWORD *)v60 - 8) = v64 ^ v61;
          v67 = v60;
          v68 = *((_DWORD *)v58 - 7);
          v69 = v59 - 48;
          v57 += 8;
          v70 = *((_DWORD *)v59 - 19) ^ v68;
          *((_DWORD *)v59 - 7) ^= v68;
          *((_DWORD *)v60 - 7) = v70;
          v71 = *((_DWORD *)v58 - 6);
          v72 = *((_DWORD *)v59 - 18) ^ v71;
          *((_DWORD *)v59 - 6) ^= v71;
          *((_DWORD *)v60 - 6) = v72;
          v73 = *((_DWORD *)v58 - 5);
          v74 = *((_DWORD *)v59 - 17) ^ v73;
          *((_DWORD *)v59 - 5) ^= v73;
          *((_DWORD *)v60 - 5) = v74;
          v75 = *((_DWORD *)v58 - 4);
          v76 = *((_DWORD *)v59 - 16) ^ v75;
          *((_DWORD *)v59 - 4) ^= v75;
          *((_DWORD *)v60 - 4) = v76;
          v77 = *((_DWORD *)v58 - 3);
          v78 = *((_DWORD *)v59 - 15) ^ v77;
          *((_DWORD *)v59 - 3) ^= v77;
          *((_DWORD *)v60 - 3) = v78;
          v79 = *((_DWORD *)v58 - 2);
          v80 = *((_DWORD *)v59 - 14) ^ v79;
          *((_DWORD *)v59 - 2) ^= v79;
          *((_DWORD *)v60 - 2) = v80;
          v81 = *((_DWORD *)v58 - 1);
          v58 += 32;
          v82 = *((_DWORD *)v59 - 13) ^ v81;
          *((_DWORD *)v59 - 1) ^= v81;
          v59 += 32;
          *((_DWORD *)v60 - 1) = v82;
          v60 += 32;
        }
        while ( v96 - 7 > v62 );

        v56 = v65;
        v32 = v66;
        v39 = v69;
        v5 = v99;
        a2 = v100;
        a3 = v101;
        v55 = v67;
        v53 = v98;
        v6 = v102;
      }
      else
      {
        v54 = 0;
        v55 = a3;
        v56 = a2;
      }

      v83 = v32;
      v84 = 0;
      v85 = v55;
      do
      {
        v86 = *(_DWORD *)&v56[v84];
        ++v54;
        *(_DWORD *)&v83[v84] ^= v86;
        *(_DWORD *)&v85[v84] = v86 ^ *(_DWORD *)&v39[v84];
        v84 += 4;
      }
      while ( v96 > v54 );

      v97 -= v53;
      if ( v6 == v53 )
      {
        goto LABEL_x8802C;
      }
    }

    v87 = v53 + v97 + 1;
    do
    {
      v88 = a2[v53];
      v89 = v5[v53 + 64] ^ v88;
      v90 = v88 ^ v5[v53 + 16];
      v5[v53 + 64] = v89;
      a3[v53++] = v90;
    }
    while ( v53 != v87 );

LABEL_x8802C:
    *((_DWORD *)v5 + 90) = v6;
    return 0;
  }

  if ( v6 )
  {
    do
    {
      v25 = &v5[v11];
      v27 = *a2++;
      v26 = v27;
      v28 = v5[v11 + 16];
      v29 = (v11 + 1) & 0xF;
      v11 = v29;
      v30 = v29 != 0;
      --v6;
      *a3++ = v28 ^ v27;
      if ( v6 )
      {
        v31 = v30;
      }
      else
      {
        v31 = 0;
      }

      v25[64] ^= v26;
    }
    while ( v31 );

    if ( !v11 )
    {
      v94 = v14;
      gcm_gmult_4bit(v5 + 64, (int)(v5 + 96));
      v14 = v94;
      goto LABEL_x87FB6;
    }
  }

  *((_DWORD *)v5 + 90) = v11;
  return 0;
}
