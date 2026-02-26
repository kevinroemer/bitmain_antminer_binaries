int __fastcall CRYPTO_ccm128_decrypt_ccm64(
        char *a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        void (__fastcall *a5)(unsigned int, unsigned int, unsigned int, int, char *, char *))
{
  char *v5; // r4
  char v8; // r12
  int v9; // r2
  int v10; // r8
  int v11; // r3
  int v12; // r1
  int v13; // r3
  unsigned int v14; // lr
  unsigned int v15; // r1
  int v16; // r3
  unsigned int v17; // lr
  unsigned int v18; // r5
  int v19; // r12
  char *v20; // r8
  int v21; // r6
  char *v22; // r2
  unsigned int v23; // r1
  __int64 v25; // r2
  __int64 v26; // r8
  unsigned int v27; // r6
  unsigned int v28; // r1
  unsigned int v29; // r2
  unsigned int v30; // r1
  unsigned int v31; // r3
  unsigned int v32; // r3
  unsigned int v33; // r3
  unsigned int v34; // r3
  unsigned int v35; // r3
  unsigned int v36; // r3
  unsigned int v37; // r3
  unsigned int v38; // r3
  unsigned int v39; // r2
  unsigned int v40; // r3
  bool v41; // r0
  bool v42; // cc
  char v43; // r1
  char v44; // r0
  unsigned int v45; // r12
  char v46; // r0
  unsigned int v47; // r9
  bool v48; // cf
  char v49; // r3
  bool v50; // cf
  char v51; // r2
  char v52; // r3
  char v53; // r3
  unsigned int v54; // r6
  int v55; // r3
  int v56; // r3
  unsigned int v57; // lr
  unsigned int v58; // r3
  char *v59; // r2
  unsigned int v60; // r1
  unsigned int v61; // r12
  unsigned int v62; // r8
  int v63; // r4
  int v64; // r6
  int v65; // r5
  int v66; // r0
  unsigned int v67; // r10
  int v68; // r5
  char *v69; // lr
  unsigned int v70; // r11
  int v71; // r5
  int v72; // r0
  int v73; // r5
  int v74; // r0
  int v75; // r5
  int v76; // r0
  int v77; // r5
  int v78; // r0
  int v79; // r5
  int v80; // r0
  int v81; // r5
  int v82; // r0
  int v83; // r6
  int v84; // r5
  int v85; // r5
  int v86; // r0
  unsigned int v87; // r0
  _QWORD *v88; // r6
  int v89; // r5
  int v90; // r2
  int v91; // r3
  unsigned int v92; // r5
  unsigned int v93; // r6
  char *v94; // r3
  char v95; // r1
  char v96; // r2
  char v97; // [sp+Ch] [bp-48h]
  int v98; // [sp+14h] [bp-40h]
  void (__fastcall *v100)(char *, char *, int); // [sp+1Ch] [bp-38h]
  unsigned int v101; // [sp+20h] [bp-34h]
  unsigned int v102; // [sp+24h] [bp-30h]
  unsigned int v103; // [sp+28h] [bp-2Ch]
  unsigned int v104; // [sp+2Ch] [bp-28h]
  int v105; // [sp+30h] [bp-24h]
  int v106; // [sp+34h] [bp-20h]
  char *v107; // [sp+38h] [bp-1Ch]
  _QWORD var14[4]; // [sp+40h] [bp-14h] BYREF
  char varsC; // [sp+60h] [bp+Ch] BYREF

  v5 = a1;
  v97 = *a1;
  v8 = *a1;
  v100 = *((void (__fastcall **)(char *, char *, int))a1 + 10);
  v98 = *((_DWORD *)a1 + 11);
  if ( (*a1 & 0x40) == 0 )
  {
    v100(a1, a1 + 16, *((_DWORD *)a1 + 11));
    v8 = v97;
  }

  v9 = 0;
  *v5 = v8 & 7;
  v10 = 15 - (v8 & 7);
  if ( (v8 & 7) != 0 )
  {
    v11 = 15 - (v8 & 7);
    do
    {
      v12 = (unsigned __int8)v5[v11];
      v5[v11++] = 0;
      v9 = (v9 | v12) << 8;
    }
    while ( v11 != 15 );
  }

  v13 = (unsigned __int8)v5[15];
  v5[15] = 1;
  if ( (v9 | v13) != a4 )
  {
    return -1;
  }

  if ( a4 >> 4 )
  {
    v27 = 16 * (a4 >> 4);
    v101 = (unsigned int)(v5 + 16);
    a5(a2, a3, a4 >> 4, v98, v5, v5 + 16);
    v103 = a4 - v27;
    if ( a4 == v27 )
    {
      goto LABEL_x93EC;
    }

    v28 = (unsigned __int8)(a4 >> 4) + (unsigned __int8)v5[15];
    v5[15] = v28;
    if ( (v28 >> 8) | (v27 >> 12) )
    {
      v29 = (unsigned __int8)v5[14] + (unsigned __int8)(v27 >> 12) + (v28 >> 8);
      v5[14] = v29;
      if ( (v29 >> 8) | (v27 >> 20) )
      {
        v30 = (unsigned __int8)v5[13] + (unsigned __int8)(v27 >> 20) + (v29 >> 8);
        v5[13] = v30;
        if ( (v30 >> 8) | (v27 >> 28) )
        {
          v31 = (v27 >> 28) + (unsigned __int8)v5[12] + (v30 >> 8);
          v5[12] = v31;
          v32 = v31 >> 8;
          if ( v32 )
          {
            v33 = v32 + (unsigned __int8)v5[11];
            v5[11] = v33;
            v34 = v33 >> 8;
            if ( v34 )
            {
              v35 = v34 + (unsigned __int8)v5[10];
              v5[10] = v35;
              v36 = v35 >> 8;
              if ( v36 )
              {
                v37 = v36 + (unsigned __int8)v5[9];
                v5[9] = v37;
                v38 = v37 >> 8;
                if ( v38 )
                {
                  v5[8] += v38;
                }
              }
            }
          }
        }
      }
    }

    a3 += v27;
    a2 += v27;

LABEL_x9588:
    v100(v5, (char *)var14, v98);
    v39 = (unsigned int)(v5 + 20);
    v40 = a3 + 4;
    v41 = a3 >= (unsigned int)(v5 + 20);
    if ( a3 + 4 <= v101 )
    {
      v41 = 1;
    }

    v42 = (unsigned int)var14 + 4 > a3;
    if ( (unsigned int)var14 + 4 > a3 )
    {
      v42 = v40 > (unsigned int)var14;
    }

    v43 = !v42;
    v44 = v41 & v43;
    v45 = v103;
    if ( v103 > 3 )
    {
      v46 = v44 & 1;
    }
    else
    {
      v46 = 0;
    }

    v47 = v101;
    v48 = a3 >= a2 + 4;
    if ( a3 < a2 + 4 )
    {
      v48 = a2 >= v40;
    }

    v49 = v48;
    v50 = a2 >= v39;
    if ( a2 < v39 )
    {
      v50 = v101 >= a2 + 4;
    }

    v51 = v50;
    v52 = v49 & v46;
    if ( !v103 )
    {
      v45 = 1;
    }

    v53 = v52 & v51;
    v54 = v45 >> 2;
    if ( (((unsigned __int8)a3 | (unsigned __int8)a2) & 3) != 0 )
    {
      v55 = 0;
    }
    else
    {
      v55 = v53 & 1;
    }

    v56 = v55 ^ 1;
    v104 = v45;
    if ( !v54 )
    {
      v56 |= 1u;
    }

    v102 = v45 >> 2;
    v57 = 4 * v54;
    if ( v56 )
    {
      v57 = 0;
      v92 = v103;
      v93 = a2;
    }
    else
    {
      if ( v54 <= 8 )
      {
        v67 = 0;
        v87 = a3;
        v70 = a2;
        v88 = var14;
      }
      else
      {
        v105 = v10;
        v58 = (unsigned int)(v5 + 48);
        v107 = v5;
        v59 = &varsC;
        v60 = a2 + 32;
        v61 = a3 + 32;
        v62 = v54 - 7;
        v63 = 0;
        v106 = 4 * v54;
        do
        {
          v64 = *((_DWORD *)v59 - 8);
          v65 = *(_DWORD *)(v60 - 32);
          v42 = v62 > v63 + 9;
          v66 = *(_DWORD *)(v58 - 32);
          v67 = v63 + 8;
          __pld((void *)(v58 + 24));
          __pld(v59 + 24);
          v68 = v65 ^ v64;
          v47 = v58;
          *(_DWORD *)(v61 - 32) = v68;
          *(_DWORD *)(v58 - 32) = v68 ^ v66;
          v69 = v59;
          v70 = v60;
          v63 += 8;
          v71 = *((_DWORD *)v59 - 7) ^ *(_DWORD *)(v60 - 28);
          v72 = v71 ^ *(_DWORD *)(v58 - 28);
          *(_DWORD *)(v61 - 28) = v71;
          *(_DWORD *)(v58 - 28) = v72;
          v73 = *(_DWORD *)(v60 - 24) ^ *((_DWORD *)v59 - 6);
          v74 = v73 ^ *(_DWORD *)(v58 - 24);
          *(_DWORD *)(v61 - 24) = v73;
          *(_DWORD *)(v58 - 24) = v74;
          v75 = *(_DWORD *)(v60 - 20) ^ *((_DWORD *)v59 - 5);
          v76 = v75 ^ *(_DWORD *)(v58 - 20);
          *(_DWORD *)(v61 - 20) = v75;
          *(_DWORD *)(v58 - 20) = v76;
          v77 = *(_DWORD *)(v60 - 16) ^ *((_DWORD *)v59 - 4);
          v78 = v77 ^ *(_DWORD *)(v58 - 16);
          *(_DWORD *)(v61 - 16) = v77;
          *(_DWORD *)(v58 - 16) = v78;
          v79 = *(_DWORD *)(v60 - 12) ^ *((_DWORD *)v59 - 3);
          v80 = v79 ^ *(_DWORD *)(v58 - 12);
          *(_DWORD *)(v61 - 12) = v79;
          *(_DWORD *)(v58 - 12) = v80;
          v81 = *(_DWORD *)(v60 - 8) ^ *((_DWORD *)v59 - 2);
          v82 = v81 ^ *(_DWORD *)(v58 - 8);
          *(_DWORD *)(v61 - 8) = v81;
          *(_DWORD *)(v58 - 8) = v82;
          v83 = *(_DWORD *)(v60 - 4);
          v60 += 32;
          v84 = *((_DWORD *)v59 - 1);
          v59 += 32;
          v85 = v83 ^ v84;
          v86 = v85 ^ *(_DWORD *)(v58 - 4);
          *(_DWORD *)(v61 - 4) = v85;
          *(_DWORD *)(v58 - 4) = v86;
          v87 = v61;
          v58 += 32;
          v61 += 32;
        }
        while ( v42 );

        v88 = v69;
        v10 = v105;
        v57 = v106;
        v5 = v107;
      }

      v89 = 0;
      do
      {
        ++v67;
        v90 = *(_DWORD *)(v70 + v89) ^ *(_DWORD *)((char *)v88 + v89);
        v91 = v90 ^ *(_DWORD *)(v47 + v89);
        *(_DWORD *)(v87 + v89) = v90;
        *(_DWORD *)(v47 + v89) = v91;
        v89 += 4;
      }
      while ( v102 > v67 );

      if ( v104 == v57 )
      {
        goto LABEL_x97DA;
      }

      v92 = v103;
      v93 = a2;
    }

    do
    {
      v94 = &v5[v57];
      v95 = v5[v57 + 16];
      v96 = *((_BYTE *)var14 + v57) ^ *(_BYTE *)(v93 + v57);
      *(_BYTE *)(a3 + v57++) = v96;
      v94[16] = v96 ^ v95;
    }
    while ( v92 > v57 );

LABEL_x97DA:
    v100((char *)v101, (char *)v101, v98);
    goto LABEL_x93EC;
  }

  if ( a4 )
  {
    v103 = a4;
    v101 = (unsigned int)(v5 + 16);
    goto LABEL_x9588;
  }

LABEL_x93EC:
  v14 = 16 - v10;
  v15 = -(int)&v5[v10] & 3;
  v16 = v10;
  if ( v15 >= 16 - v10 )
  {
    v15 = 16 - v10;
  }

  if ( v14 <= 3 )
  {
    v15 = 16 - v10;
  }

  if ( !v15 )
  {
    goto LABEL_x9422;
  }

  do
  {
    v5[v16++] = 0;
  }
  while ( v15 > v16 - v10 );

  if ( v14 != v15 )
  {
LABEL_x9422:
    v17 = v14 - v15;
    v18 = v17 >> 2;
    v19 = 4 * (v17 >> 2);
    if ( !(v17 >> 2) )
    {
      goto LABEL_79;
    }

    v20 = &v5[v10 + v15];
    if ( v18 <= 8 )
    {
      v23 = 0;
    }
    else
    {
      v21 = 0;
      v22 = v20 + 32;
      do
      {
        v23 = v21 + 8;
        v42 = v18 - 7 > v21 + 9;
        __pld(v22 + 128);
        *((_DWORD *)v22 - 8) = 0;
        v20 = v22;
        *((_DWORD *)v22 - 7) = 0;
        v21 += 8;
        *((_DWORD *)v22 - 6) = 0;
        *((_DWORD *)v22 - 5) = 0;
        *((_DWORD *)v22 - 4) = 0;
        *((_DWORD *)v22 - 3) = 0;
        *((_DWORD *)v22 - 2) = 0;
        *((_DWORD *)v22 - 1) = 0;
        v22 += 32;
      }
      while ( v42 );
    }

    do
    {
      ++v23;
      *(_DWORD *)v20 = 0;
      v20 += 4;
    }
    while ( v18 > v23 );

    v16 += v19;
    if ( v17 != v19 )
    {
LABEL_79:
      do
      {
        v5[v16++] = 0;
      }
      while ( v16 != 16 );
    }
  }

  ((void (__fastcall *)(char *, _QWORD *, int, int))v100)(v5, var14, v98, v16);
  v25 = var14[0] ^ *((_QWORD *)v5 + 2);
  v26 = *((_QWORD *)v5 + 3) ^ var14[1];
  *v5 = v97;
  *((_QWORD *)v5 + 2) = v25;
  *((_QWORD *)v5 + 3) = v26;
  return 0;
}
