int __fastcall CRYPTO_xts128_encrypt(_DWORD *a1, __int64 *a2, unsigned int a3, __int64 *a4, unsigned int a5, int a6)
{
  _DWORD *v6; // r6
  __int64 v9; // r2
  void (__fastcall *v10)(__int64 *, __int64 *, _DWORD); // r4
  unsigned int v11; // r12
  __int64 v12; // r8
  __int64 v13; // r10
  __int64 v14; // r2
  __int64 v15; // r0
  __int64 *v16; // r4
  __int64 v17; // r2
  void (__fastcall *v18)(__int64 *, __int64 *, _DWORD, int, _DWORD, _DWORD); // r6
  bool v19; // zf
  unsigned int v20; // r5
  __int64 v21; // r2
  int v22; // r12
  unsigned int v24; // r5
  __int64 v25; // r4
  __int64 v26; // r10
  int v27; // r1
  __int64 v28; // r2
  __int64 v29; // r10
  __int64 v30; // r4
  __int64 v31; // r10
  unsigned int v32; // r3
  char *v33; // r2
  __int64 *v34; // r1
  unsigned int v35; // r4
  bool v36; // r5
  unsigned int v37; // r0
  bool v38; // cf
  char v39; // r4
  char v40; // lr
  unsigned int v41; // r4
  char v42; // r3
  bool v43; // r0
  char v44; // lr
  char v45; // r1
  unsigned int v46; // r0
  int v47; // r1
  unsigned int v48; // r1
  unsigned int v49; // r3
  unsigned int v50; // r5
  char *v51; // r4
  int v52; // t1
  char v53; // r2
  void (__fastcall *v54)(__int64 *, __int64 *, int); // r12
  int v55; // r2
  __int64 v56; // r2
  unsigned int v57; // r1
  unsigned int v58; // r3
  bool v59; // r4
  bool v60; // cc
  char v61; // r1
  bool v62; // r3
  char v63; // r2
  char v64; // r2
  unsigned int v65; // r5
  int v66; // r2
  int v67; // r2
  unsigned int v68; // r3
  unsigned int v69; // r1
  int v70; // r4
  unsigned int v71; // r0
  char v72; // r2
  void (__fastcall *v73)(__int64 *, __int64 *, _DWORD, _DWORD, _DWORD, _DWORD); // r4
  __int64 v74; // r2
  __int64 v75; // [sp+0h] [bp-44h]
  __int64 v76; // [sp+0h] [bp-44h]
  __int64 v77; // [sp+0h] [bp-44h]
  unsigned int v78; // [sp+8h] [bp-3Ch]
  __int64 v79; // [sp+8h] [bp-3Ch]
  _DWORD *v80; // [sp+10h] [bp-34h]
  __int64 v81; // [sp+10h] [bp-34h]
  __int64 *v82; // [sp+1Ch] [bp-28h]
  __int64 v83; // [sp+20h] [bp-24h] BYREF
  __int64 v84; // [sp+28h] [bp-1Ch]
  __int64 v85; // [sp+30h] [bp-14h] BYREF
  __int64 v86; // [sp+38h] [bp-Ch]

  v6 = a1;
  if ( a5 <= 15 )
  {
    return -1;
  }

  v9 = a2[1];
  v10 = (void (__fastcall *)(__int64 *, __int64 *, _DWORD))a1[3];
  v83 = *a2;
  v84 = v9;
  v10(&v83, &v83, a1[1]);
  if ( !a6 )
  {
    v24 = a5;
    if ( a5 << 28 )
    {
      a5 -= 16;
      if ( v24 - 16 <= 15 )
      {
        v25 = v83;
        v26 = v84;
        goto LABEL_xE6F4;
      }
    }
  }

  v11 = a3 + 16;
  v82 = a4 + 2;
  v12 = v84;
  v80 = v6;
  v13 = v83;
  do
  {
    v15 = *(_QWORD *)(v11 - 16);
    __pld((void *)(v11 + 32));
    v16 = v82;
    v78 = v11;
    v17 = *(_QWORD *)(v11 - 8);
    v82 += 2;
    v85 = v15;
    v86 = v17;
    v18 = (void (__fastcall *)(__int64 *, __int64 *, _DWORD, int, _DWORD, _DWORD))v80[2];
    v85 = v15 ^ v13;
    LODWORD(v17) = *v80;
    v86 ^= v12;
    v18(&v85, &v85, v17, HIDWORD(v15) ^ HIDWORD(v13), v75, HIDWORD(v75));
    v11 = v78 + 16;
    v85 ^= v83;
    v86 ^= v84;
    v20 = a5 - 16;
    v19 = a5 == 16;
    v21 = v86;
    a5 -= 16;
    *(v16 - 2) = v85;
    *(v16 - 1) = v21;
    if ( v19 )
    {
      return v20;
    }

    v75 = 2 * v83;
    v13 = 2 * v83;
    v14 = 2 * v84;
    v12 = (2 * v84) | (HIDWORD(v83) >> 31);
    LODWORD(v13) = (2 * v83) ^ (SHIDWORD(v84) >> 31) & 0x87;
    v84 = v12;
    v83 = v13;
  }
  while ( v20 > 15 );

  LODWORD(v14) = v12;
  v6 = v80;
  a4 = v16;
  a3 = v78;
  v25 = v13;
  v26 = v14;
  if ( a6 )
  {
    v57 = v78 + 4;
    v58 = (unsigned int)a4 + 4;
    v59 = v78 >= (unsigned int)&v85 + 4;
    if ( v78 + 4 <= (unsigned int)&v85 )
    {
      v59 = 1;
    }

    v60 = v57 > (unsigned int)a4;
    if ( v57 > (unsigned int)a4 )
    {
      v60 = v58 > v78;
    }

    v61 = !v60;
    v62 = v58 <= (unsigned int)&v85 || a4 >= (__int64 *)((char *)&v85 + 4);
    if ( a5 > 3 )
    {
      v63 = v61 & v59 & 1;
    }
    else
    {
      v63 = 0;
    }

    v64 = v63 & v62;
    v65 = a5 >> 2;
    if ( (((unsigned __int8)a4 | (unsigned __int8)v78) & 3) != 0 )
    {
      v66 = 0;
    }
    else
    {
      v66 = v64 & 1;
    }

    v67 = v66 ^ 1;
    v68 = 4 * v65;
    if ( !v65 )
    {
      v67 |= 1u;
    }

    if ( v67 )
    {
      v71 = a5;
      v68 = 0;
    }
    else
    {
      v69 = 0;
      do
      {
        v70 = *(_DWORD *)(v78 + v67);
        ++v69;
        *(_DWORD *)((char *)a4 + v67) = *(_DWORD *)((char *)&v85 + v67);
        *(_DWORD *)((char *)&v85 + v67) = v70;
        v67 += 4;
      }
      while ( v65 > v69 );

      if ( v68 == a5 )
      {
        goto LABEL_xE996;
      }

      v71 = a5;
    }

    do
    {
      v72 = *(_BYTE *)(v78 + v68);
      *((_BYTE *)a4 + v68) = *((_BYTE *)&v85 + v68);
      *((_BYTE *)&v85 + v68++) = v72;
    }
    while ( v68 < v71 );

LABEL_xE996:
    v85 ^= v83;
    v73 = (void (__fastcall *)(__int64 *, __int64 *, _DWORD, _DWORD, _DWORD, _DWORD))v80[2];
    v86 ^= v84;
    v73(&v85, &v85, *v80, HIDWORD(v84), v75, HIDWORD(v75));
    v22 = 0;
    v85 ^= v83;
    v86 ^= v84;
    v74 = v86;
    *(a4 - 2) = v85;
    *(a4 - 1) = v74;
    return v22;
  }

LABEL_xE6F4:
  v81 = 2 * v26;
  v76 = 2 * v25;
  v27 = *(_DWORD *)(a3 + 4);
  v28 = *(_QWORD *)(a3 + 8);
  v79 = HIDWORD(v25) >> 31;
  v29 = 2 * v25;
  LODWORD(v29) = (2 * v25) ^ (SHIDWORD(v84) >> 31) & 0x87;
  LODWORD(v85) = *(_DWORD *)a3;
  HIDWORD(v85) = v27;
  v85 ^= v29;
  v30 = v81 | v79;
  v86 = v28 ^ (v81 | v79);
  ((void (__fastcall *)(__int64 *, __int64 *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))v6[2])(
    &v85,
    &v85,
    *v6,
    v6[2],
    v76,
    HIDWORD(v76),
    v79);
  v31 = v29 ^ v85;
  v85 = v31;
  v77 = v30 ^ v86;
  v86 ^= v30;
  if ( a5 )
  {
    v32 = a3 + 16;
    v33 = (char *)&v85 + 4;
    v34 = a4 + 2;
    v35 = a3 + 20;
    v36 = a3 + 16 >= (unsigned int)&v85 + 4;
    v37 = (unsigned int)a4 + 20;
    if ( a3 + 20 <= (unsigned int)&v85 )
    {
      v36 = 1;
    }

    v38 = (unsigned int)v34 >= v35;
    if ( (unsigned int)v34 < v35 )
    {
      v38 = v32 >= v37;
    }

    v39 = v38;
    v40 = v39 & v36;
    v41 = a5;
    v42 = v32 | (unsigned __int8)v34;
    v43 = v37 <= (unsigned int)&v85 || v34 >= (__int64 *)((char *)&v85 + 4);
    if ( a5 > 3 )
    {
      v44 = v40 & 1;
    }
    else
    {
      v44 = 0;
    }

    v45 = v44 & v43;
    v46 = a5 >> 2;
    if ( (v42 & 3) != 0 )
    {
      v47 = 0;
    }
    else
    {
      v47 = v45 & 1;
    }

    v48 = v47 ^ 1;
    if ( !v46 )
    {
      v48 |= 1u;
    }

    if ( v48 )
    {
      v49 = HIDWORD(v79);
    }
    else
    {
      v50 = a3 + 12;
      v51 = (char *)a4 + 12;
      v49 = 4 * v46;
      do
      {
        ++v48;
        v52 = *(_DWORD *)(v50 + 4);
        v50 += 4;
        *((_DWORD *)v51 + 1) = *((_DWORD *)v33 - 1);
        v51 += 4;
        *((_DWORD *)v33 - 1) = v52;
        v33 += 4;
      }
      while ( v48 < v46 );

      v41 = a5;
      if ( v49 == a5 )
      {
        goto LABEL_xE85E;
      }
    }

    do
    {
      v53 = *(_BYTE *)(a3 + v49 + 16);
      *((_BYTE *)a4 + v49 + 16) = *((_BYTE *)&v85 + v49);
      *((_BYTE *)&v85 + v49++) = v53;
    }
    while ( v41 > v49 );

LABEL_xE85E:
    v31 = v85;
    v77 = v86;
  }

  v54 = (void (__fastcall *)(__int64 *, __int64 *, int))v6[2];
  v85 = v31 ^ v83;
  v55 = *v6;
  v86 = v77 ^ v84;
  v54(&v85, &v85, v55);
  v22 = 0;
  v85 ^= v83;
  v86 ^= v84;
  v56 = v86;
  *a4 = v85;
  a4[1] = v56;
  return v22;
}
