int __fastcall CRYPTO_ccm128_encrypt(unsigned __int8 *a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  int v7; // r3
  int v8; // r5
  int v9; // r3
  int v10; // r2
  int v11; // r3
  __int64 v12; // r2
  bool v13; // cf
  _QWORD *v14; // r10
  unsigned int v15; // r12
  char *v16; // r9
  __int64 v17; // r0
  char *v18; // r3
  __int64 v19; // r2
  char *v20; // r5
  int v21; // r1
  __int64 v22; // r2
  int v23; // r1
  unsigned __int8 v24; // r1
  unsigned __int8 v25; // r1
  unsigned __int8 v26; // r1
  unsigned __int8 v27; // r1
  unsigned __int8 v28; // r1
  __int64 v29; // r0
  __int64 v30; // r2
  unsigned int v31; // r5
  unsigned int v32; // r3
  unsigned int v33; // r6
  bool v34; // r9
  _BOOL4 v35; // r10
  unsigned int v36; // r7
  bool v37; // cc
  char v38; // r3
  unsigned int v39; // r4
  unsigned int v40; // r0
  int v41; // r3
  unsigned int v42; // r3
  unsigned __int8 *v43; // r2
  char v44; // r1
  unsigned __int8 v45; // r0
  unsigned int v46; // r3
  bool v47; // cf
  char v48; // r7
  bool v49; // cc
  char v50; // r3
  char v51; // r3
  int v52; // r3
  unsigned int v53; // r10
  int v54; // r3
  unsigned int v55; // r1
  unsigned int v56; // r12
  unsigned int v57; // r4
  int v58; // r3
  unsigned int v59; // r12
  unsigned int v60; // r5
  int v61; // r9
  unsigned __int8 *v62; // r4
  int v63; // r6
  unsigned __int8 *v64; // r2
  unsigned int v65; // r1
  __int64 v67; // r2
  __int64 v68; // r6
  unsigned int v69; // [sp+4h] [bp-60h]
  __int64 v70; // [sp+8h] [bp-5Ch]
  __int64 v71; // [sp+10h] [bp-54h]
  void (__fastcall *v72)(unsigned __int8 *, unsigned __int8 *, int); // [sp+1Ch] [bp-48h]
  int v73; // [sp+24h] [bp-40h]
  int v75; // [sp+2Ch] [bp-38h]
  int v76; // [sp+30h] [bp-34h]
  int v77; // [sp+34h] [bp-30h]
  unsigned __int8 *v78; // [sp+38h] [bp-2Ch]
  __int64 v79; // [sp+40h] [bp-24h] BYREF
  __int64 v80; // [sp+48h] [bp-1Ch]
  __int64 v81; // [sp+50h] [bp-14h]
  __int64 v82; // [sp+58h] [bp-Ch]

  v75 = *a1;
  v72 = *((void (__fastcall **)(unsigned __int8 *, unsigned __int8 *, int))a1 + 10);
  v76 = *((_DWORD *)a1 + 11);
  if ( (v75 & 0x40) == 0 )
  {
    (*((void (__fastcall **)(unsigned __int8 *, unsigned __int8 *, _DWORD, int))a1 + 10))(
      a1,
      a1 + 16,
      *((_DWORD *)a1 + 11),
      v75 << 25);
    ++*((_QWORD *)a1 + 4);
  }

  v7 = v75 & 7;
  v8 = 0;
  *a1 = v7;
  v73 = 15 - v7;
  if ( (v75 & 7) != 0 )
  {
    v9 = 15 - v7;
    do
    {
      v10 = a1[v9];
      a1[v9++] = 0;
      v8 = (v8 | v10) << 8;
    }
    while ( v9 != 15 );
  }

  v11 = a1[15];
  a1[15] = 1;
  v77 = v11 | v8;
  if ( (v11 | v8) != a4 )
  {
    return -1;
  }

  v12 = *((_QWORD *)a1 + 4) + (((a4 + 15) >> 3) | 1);
  v13 = HIDWORD(v12) >= 536870912;
  if ( HIDWORD(v12) == 536870912 )
  {
    v13 = (_DWORD)v12 != 0;
  }

  *((_QWORD *)a1 + 4) = v12;
  if ( v13 )
  {
    return -2;
  }

  if ( a4 <= 15 )
  {
    v31 = a4;
    if ( !a4 )
    {
      goto LABEL_x8954;
    }
  }
  else
  {
    v14 = (_QWORD *)(a2 + 32);
    v15 = a4;
    v16 = (char *)(a3 + 32);
    do
    {
      v18 = (char *)(v14 - 4);
      v17 = *(v14 - 4);
      __pld(v14);
      __pld(v16);
      v14 += 2;
      v19 = *((_QWORD *)v18 + 1);
      v81 = v17;
      v82 = v19;
      v71 = v19;
      v70 = v17;
      *((_QWORD *)a1 + 2) ^= v17;
      *((_QWORD *)a1 + 3) ^= v19;
      v69 = v15 - 16;
      v20 = v16 - 32;
      v72(a1 + 16, a1 + 16, v76);
      v72(a1, (unsigned __int8 *)&v79, v76);
      v21 = (unsigned __int8)(a1[15] + 1);
      v22 = v79 ^ (unsigned int)v70;
      a1[15] = v21;
      HIDWORD(v22) ^= HIDWORD(v70);
      v15 = v69;
      if ( !v21 )
      {
        v23 = (unsigned __int8)(a1[14] + 1);
        a1[14] = v23;
        if ( !(_BYTE)v23 )
        {
          v24 = a1[13] + 1;
          a1[13] = v24;
          if ( !v24 )
          {
            v25 = a1[12] + 1;
            a1[12] = v25;
            if ( !v25 )
            {
              v26 = a1[11] + 1;
              a1[11] = v26;
              if ( !v26 )
              {
                v27 = a1[10] + 1;
                a1[10] = v27;
                if ( !v27 )
                {
                  v28 = a1[9] + 1;
                  a1[9] = v28;
                  if ( !v28 )
                  {
                    ++a1[8];
                  }
                }
              }
            }
          }
        }
      }

      v81 = v22;
      v82 = v80 ^ v71;
      v29 = v22;
      v30 = v80 ^ v71;
      *((_DWORD *)v16 - 8) = v29;
      v16 += 16;
      *((_DWORD *)v20 + 1) = HIDWORD(v29);
      *((_QWORD *)v20 + 1) = v30;
    }
    while ( v69 > 15 );

    v31 = v77 & 0xF;
    v32 = ((v77 - 16) & 0xFFFFFFF0) + 16;
    a2 += v32;
    a3 += v32;
    if ( (v77 & 0xF) == 0 )
    {
      goto LABEL_x8954;
    }
  }

  v33 = v31 >> 2;
  v34 = v31 > 3;
  v35 = v31 >> 2 == 0;
  v36 = a2 + 4;
  v37 = (unsigned int)(a1 + 20) > a2;
  if ( (unsigned int)(a1 + 20) > a2 )
  {
    v37 = v36 > (unsigned int)(a1 + 16);
  }

  v78 = a1 + 16;
  v38 = !v37;
  v39 = 4 * v33;
  v40 = v35 || !(v34 & (unsigned __int8)v38 & ((a2 & 3) == 0));
  if ( v40 )
  {
    v42 = 0;
  }
  else
  {
    v41 = 0;
    do
    {
      ++v40;
      *(_DWORD *)&v78[v41] ^= *(_DWORD *)(a2 + v41);
      v41 += 4;
    }
    while ( v33 > v40 );

    if ( v31 == v39 )
    {
      goto LABEL_x88CA;
    }

    v42 = 4 * v33;
  }

  do
  {
    v43 = &a1[v42];
    v44 = *(_BYTE *)(a2 + v42);
    v45 = a1[v42++ + 16];
    v43[16] = v45 ^ v44;
  }
  while ( v31 > v42 );

LABEL_x88CA:
  v72(v78, v78, v76);
  v72(a1, (unsigned __int8 *)&v79, v76);
  v46 = a3 + 4;
  v47 = a3 >= v36;
  if ( a3 < v36 )
  {
    v47 = a2 >= v46;
  }

  v48 = v47;
  v49 = (unsigned int)&v79 + 4 > a3;
  if ( (unsigned int)&v79 + 4 > a3 )
  {
    v49 = v46 > (unsigned int)&v79;
  }

  v50 = !v49;
  v51 = v34 & v50 & v48;
  if ( ((a3 | a2) & 3) != 0 )
  {
    v52 = 0;
  }
  else
  {
    v52 = v51 & 1;
  }

  v53 = v35 | v52 ^ 1;
  if ( v53 )
  {
    v55 = a3;
    v39 = 0;
  }
  else
  {
    v54 = 0;
    do
    {
      ++v53;
      *(_DWORD *)(a3 + v54) = *(_DWORD *)(a2 + v54) ^ *(_DWORD *)((char *)&v79 + v54);
      v54 += 4;
    }
    while ( v33 > v53 );

    if ( v31 == v39 )
    {
      goto LABEL_x8954;
    }

    v55 = a3;
  }

  do
  {
    *(_BYTE *)(v55 + v39) = *((_BYTE *)&v79 + v39) ^ *(_BYTE *)(a2 + v39);
    ++v39;
  }
  while ( v31 > v39 );

LABEL_x8954:
  v56 = 16 - v73;
  v57 = -(int)&a1[v73] & 3;
  v58 = v73;
  if ( v57 >= 16 - v73 )
  {
    v57 = 16 - v73;
  }

  if ( v56 <= 3 )
  {
    v57 = 16 - v73;
  }

  if ( !v57 )
  {
    goto LABEL_x898E;
  }

  do
  {
    a1[v58++] = 0;
  }
  while ( v57 > v58 - v73 );

  if ( v56 != v57 )
  {
LABEL_x898E:
    v59 = v56 - v57;
    v60 = v59 >> 2;
    v61 = 4 * (v59 >> 2);
    if ( !(v59 >> 2) )
    {
      goto LABEL_76;
    }

    v62 = &a1[v57 + v73];
    if ( v60 <= 8 )
    {
      v65 = 0;
    }
    else
    {
      v63 = 0;
      v64 = v62 + 32;
      do
      {
        v65 = v63 + 8;
        v37 = v60 - 7 > v63 + 9;
        __pld(v64 + 128);
        *((_DWORD *)v64 - 8) = 0;
        v62 = v64;
        *((_DWORD *)v64 - 7) = 0;
        v63 += 8;
        *((_DWORD *)v64 - 6) = 0;
        *((_DWORD *)v64 - 5) = 0;
        *((_DWORD *)v64 - 4) = 0;
        *((_DWORD *)v64 - 3) = 0;
        *((_DWORD *)v64 - 2) = 0;
        *((_DWORD *)v64 - 1) = 0;
        v64 += 32;
      }
      while ( v37 );
    }

    do
    {
      ++v65;
      *(_DWORD *)v62 = 0;
      v62 += 4;
    }
    while ( v60 > v65 );

    v58 += v61;
    if ( v59 != v61 )
    {
LABEL_76:
      do
      {
        a1[v58++] = 0;
      }
      while ( v58 != 16 );
    }
  }

  ((void (__fastcall *)(unsigned __int8 *, __int64 *, int, int))v72)(a1, &v79, v76, v58);
  v67 = v79 ^ *((_QWORD *)a1 + 2);
  v68 = *((_QWORD *)a1 + 3) ^ v80;
  *a1 = v75;
  *((_QWORD *)a1 + 2) = v67;
  *((_QWORD *)a1 + 3) = v68;
  return 0;
}
