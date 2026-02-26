int __fastcall CRYPTO_ccm128_decrypt(char *a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  char v4; // r4
  int v7; // r3
  int v8; // r4
  int v9; // r2
  int v10; // r3
  int v11; // r3
  unsigned int v12; // r11
  char *v13; // r10
  char *v14; // r9
  char v15; // r2
  char *v16; // r3
  char *v17; // r12
  char v18; // r2
  char v19; // r2
  char v20; // r2
  char v21; // r2
  char v22; // r2
  char v23; // r2
  char *v24; // r3
  unsigned int v25; // t1
  __int64 v26; // r6
  unsigned int v27; // r1
  __int64 v28; // r2
  __int64 v29; // r0
  __int64 v30; // r6
  __int64 v31; // r0
  __int64 v32; // r2
  unsigned int v33; // r4
  unsigned int v34; // r3
  unsigned int v35; // lr
  unsigned int v36; // r4
  int v37; // r3
  unsigned int v38; // lr
  unsigned int v39; // r5
  int v40; // r12
  char *v41; // r4
  int v42; // r6
  char *v43; // r2
  unsigned int v44; // r1
  __int64 v46; // r2
  __int64 v47; // r6
  unsigned int v48; // r7
  unsigned int v49; // r2
  unsigned int v50; // lr
  unsigned int v51; // r3
  bool v52; // r0
  bool v53; // cc
  char v54; // r1
  char v55; // r0
  unsigned int v56; // r1
  char v57; // r0
  bool v58; // cf
  char v59; // r3
  bool v60; // cf
  char v61; // r0
  char v62; // r2
  char v63; // r2
  unsigned int v64; // r0
  int v65; // r3
  int v66; // r3
  unsigned int v67; // r1
  int v68; // r5
  int v69; // r3
  int v70; // r2
  unsigned int v71; // r6
  unsigned int v72; // lr
  char *v73; // r3
  char v74; // r1
  char v75; // r2
  __int64 v76; // [sp+8h] [bp-4Ch]
  void (__fastcall *v77)(char *, __int64 *, int); // [sp+14h] [bp-40h]
  int v78; // [sp+18h] [bp-3Ch]
  int v79; // [sp+1Ch] [bp-38h]
  char v82; // [sp+28h] [bp-2Ch]
  int v83; // [sp+2Ch] [bp-28h]
  __int64 v84; // [sp+30h] [bp-24h] BYREF
  __int64 v85; // [sp+38h] [bp-1Ch]
  unsigned __int64 v86; // [sp+40h] [bp-14h]
  __int64 v87; // [sp+48h] [bp-Ch]

  v4 = *a1;
  v82 = *a1;
  v77 = *((void (__fastcall **)(char *, __int64 *, int))a1 + 10);
  v78 = *((_DWORD *)a1 + 11);
  if ( (*a1 & 0x40) == 0 )
  {
    (*((void (__fastcall **)(char *, char *, _DWORD))a1 + 10))(a1, a1 + 16, *((_DWORD *)a1 + 11));
    v4 = v82;
  }

  v7 = v4 & 7;
  v8 = 0;
  *a1 = v7;
  v79 = 15 - v7;
  if ( v7 )
  {
    v9 = 15 - v7;
    do
    {
      v10 = (unsigned __int8)a1[v9];
      a1[v9++] = 0;
      v8 = (v8 | v10) << 8;
    }
    while ( v9 != 15 );
  }

  v11 = (unsigned __int8)a1[15];
  a1[15] = 1;
  v83 = v11 | v8;
  if ( (v11 | v8) != a4 )
  {
    return -1;
  }

  if ( a4 <= 15 )
  {
    v33 = a4;
  }
  else
  {
    v12 = a4;
    v13 = (char *)(a2 + 32);
    v14 = (char *)(a3 + 32);
    do
    {
      __pld(v13);
      v12 -= 16;
      v77(a1, &v84, v78);
      v15 = a1[15];
      v16 = v13;
      v17 = v14 - 32;
      __pld(v14);
      ++v15;
      v13 += 16;
      a1[15] = v15;
      if ( !v15 )
      {
        v18 = a1[14] + 1;
        a1[14] = v18;
        if ( !v18 )
        {
          v19 = a1[13] + 1;
          a1[13] = v19;
          if ( !v19 )
          {
            v20 = a1[12] + 1;
            a1[12] = v20;
            if ( !v20 )
            {
              v21 = a1[11] + 1;
              a1[11] = v21;
              if ( !v21 )
              {
                v22 = a1[10] + 1;
                a1[10] = v22;
                if ( !v22 )
                {
                  v23 = a1[9] + 1;
                  a1[9] = v23;
                  if ( !v23 )
                  {
                    ++a1[8];
                  }
                }
              }
            }
          }
        }
      }

      v25 = *((_DWORD *)v16 - 8);
      v24 = v16 - 32;
      v26 = *((_QWORD *)a1 + 2);
      v27 = *((_DWORD *)v24 + 1);
      v28 = *((_QWORD *)v24 + 1);
      v86 = __PAIR64__(v27, v25);
      v87 = v28;
      v84 ^= __PAIR64__(v27, v25);
      v85 ^= v28;
      v76 = v85;
      v29 = v84 ^ v26;
      v30 = *((_QWORD *)a1 + 3);
      *((_QWORD *)a1 + 2) = v29;
      v31 = v84;
      v32 = v85;
      *((_QWORD *)a1 + 3) = v76 ^ v30;
      *((_DWORD *)v14 - 8) = v31;
      v14 += 16;
      *((_DWORD *)v17 + 1) = HIDWORD(v31);
      *((_QWORD *)v17 + 1) = v32;
      v77(a1 + 16, (__int64 *)a1 + 2, v78);
    }
    while ( v12 > 15 );

    v33 = v83 & 0xF;
    v34 = ((v83 - 16) & 0xFFFFFFF0) + 16;
    a2 += v34;
    a3 += v34;
  }

  if ( v33 )
  {
    v48 = (unsigned int)(a1 + 16);
    v77(a1, &v84, v78);
    v49 = (unsigned int)(a1 + 20);
    v50 = v33 >> 2;
    v51 = a3 + 4;
    v52 = a3 >= (unsigned int)(a1 + 20);
    if ( a3 + 4 <= (unsigned int)(a1 + 16) )
    {
      v52 = 1;
    }

    v53 = (unsigned int)&v84 + 4 > a3;
    if ( (unsigned int)&v84 + 4 > a3 )
    {
      v53 = v51 > (unsigned int)&v84;
    }

    v54 = !v53;
    v55 = v52 & v54;
    v56 = a2 + 4;
    if ( v33 > 3 )
    {
      v57 = v55 & 1;
    }
    else
    {
      v57 = 0;
    }

    v58 = a3 >= v56;
    if ( a3 < v56 )
    {
      v58 = a2 >= v51;
    }

    v59 = v58;
    v60 = a2 >= v49;
    if ( a2 < v49 )
    {
      v60 = v48 >= v56;
    }

    v61 = v57 & v59;
    v62 = v60;
    v63 = v62 & v61;
    v64 = 4 * v50;
    if ( ((a3 | a2) & 3) != 0 )
    {
      v65 = 0;
    }
    else
    {
      v65 = v63 & 1;
    }

    v66 = v65 ^ 1;
    if ( !v50 )
    {
      v66 |= 1u;
    }

    if ( v66 )
    {
      v71 = a2;
      v64 = 0;
      v72 = a3;
    }
    else
    {
      v67 = 0;
      v68 = 0;
      do
      {
        ++v67;
        v69 = *(_DWORD *)((char *)&v84 + v68) ^ *(_DWORD *)(a2 + v68);
        v70 = v69 ^ *(_DWORD *)(v48 + v68);
        *(_DWORD *)(a3 + v68) = v69;
        *(_DWORD *)(v48 + v68) = v70;
        v68 += 4;
      }
      while ( v50 > v67 );

      if ( v33 == v64 )
      {
        goto LABEL_x62DA;
      }

      v71 = a2;
      v72 = a3;
    }

    do
    {
      v73 = &a1[v64];
      v74 = a1[v64 + 16];
      v75 = *((_BYTE *)&v84 + v64) ^ *(_BYTE *)(v71 + v64);
      *(_BYTE *)(v72 + v64++) = v75;
      v73[16] = v75 ^ v74;
    }
    while ( v33 > v64 );

LABEL_x62DA:
    v77(a1 + 16, (__int64 *)a1 + 2, v78);
  }

  v35 = 16 - v79;
  v36 = -(int)&a1[v79] & 3;
  v37 = v79;
  if ( v36 >= 16 - v79 )
  {
    v36 = 16 - v79;
  }

  if ( v35 <= 3 )
  {
    v36 = 16 - v79;
  }

  if ( !v36 )
  {
    goto LABEL_x6136;
  }

  do
  {
    a1[v37++] = 0;
  }
  while ( v36 > v37 - v79 );

  if ( v35 != v36 )
  {
LABEL_x6136:
    v38 = v35 - v36;
    v39 = v38 >> 2;
    v40 = 4 * (v38 >> 2);
    if ( !(v38 >> 2) )
    {
      goto LABEL_73;
    }

    v41 = &a1[v36 + v79];
    if ( v39 <= 8 )
    {
      v44 = 0;
    }
    else
    {
      v42 = 0;
      v43 = v41 + 32;
      do
      {
        v44 = v42 + 8;
        v53 = v39 - 7 > v42 + 9;
        __pld(v43 + 128);
        *((_DWORD *)v43 - 8) = 0;
        v41 = v43;
        *((_DWORD *)v43 - 7) = 0;
        v42 += 8;
        *((_DWORD *)v43 - 6) = 0;
        *((_DWORD *)v43 - 5) = 0;
        *((_DWORD *)v43 - 4) = 0;
        *((_DWORD *)v43 - 3) = 0;
        *((_DWORD *)v43 - 2) = 0;
        *((_DWORD *)v43 - 1) = 0;
        v43 += 32;
      }
      while ( v53 );
    }

    do
    {
      ++v44;
      *(_DWORD *)v41 = 0;
      v41 += 4;
    }
    while ( v39 > v44 );

    v37 += v40;
    if ( v38 != v40 )
    {
LABEL_73:
      do
      {
        a1[v37++] = 0;
      }
      while ( v37 != 16 );
    }
  }

  ((void (__fastcall *)(char *, __int64 *, int, int))v77)(a1, &v84, v78, v37);
  v46 = v84 ^ *((_QWORD *)a1 + 2);
  v47 = *((_QWORD *)a1 + 3) ^ v85;
  *a1 = v82;
  *((_QWORD *)a1 + 2) = v46;
  *((_QWORD *)a1 + 3) = v47;
  return 0;
}
