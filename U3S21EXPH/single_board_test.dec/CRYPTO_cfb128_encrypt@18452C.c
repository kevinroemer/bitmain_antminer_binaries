unsigned int __fastcall CRYPTO_cfb128_encrypt(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        unsigned int *a6,
        unsigned int a7,
        int (__fastcall *a8)(int, int, int))
{
  unsigned int v9; // r6
  unsigned int result; // r0
  unsigned int v13; // r4
  bool v14; // zf
  char *v15; // r1
  _BYTE *v16; // r2
  char v17; // r7
  char v18; // t1
  char v19; // r0
  unsigned int v20; // r8
  int v21; // r3
  unsigned int v22; // r3
  bool v23; // zf
  char *v24; // r1
  _BYTE *v25; // r2
  char v26; // r12
  char v27; // t1
  char v28; // r0
  char v29; // r7
  unsigned int v30; // r8
  int v31; // r3
  unsigned int v32; // r3
  unsigned int v33; // r7
  int v34; // r2
  unsigned int v35; // r10
  unsigned int v36; // r8
  unsigned int v37; // r2
  unsigned int v38; // r3
  bool v39; // cf
  unsigned int v40; // r12
  char v41; // r0
  bool v42; // cf
  char v43; // r1
  char v44; // r0
  char v45; // r0
  bool v46; // cf
  char v47; // r3
  char v48; // r0
  unsigned int v49; // r1
  int v50; // r0
  int v51; // r3
  int v52; // r4
  unsigned int v53; // r3
  char v54; // r2
  int i; // r7
  char v56; // r3
  int v57; // r7
  char v58; // r3
  unsigned int v59; // r7
  int v60; // r2
  unsigned int v61; // r10
  unsigned int v62; // r8
  unsigned int v63; // r1
  unsigned int v64; // r3
  bool v65; // cf
  unsigned int v66; // r12
  char v67; // r0
  bool v68; // cf
  char v69; // r1
  char v70; // r0
  char v71; // r0
  bool v72; // cf
  char v73; // r2
  char v74; // r2
  int v75; // r2
  unsigned int v76; // r2
  int v77; // r3
  int v78; // r1
  unsigned int v79; // r3
  char v80; // r2
  int v81; // [sp+4h] [bp-10h]
  unsigned int v82; // [sp+8h] [bp-Ch]
  unsigned int v83; // [sp+8h] [bp-Ch]
  int v84; // [sp+8h] [bp-Ch]
  unsigned int v85; // [sp+8h] [bp-Ch]
  unsigned int v86; // [sp+Ch] [bp-8h]
  unsigned int v87; // [sp+Ch] [bp-8h]
  unsigned int v88; // [sp+Ch] [bp-8h]

  v9 = a3;
  result = a7;
  v13 = *a6;
  if ( a7 )
  {
    v23 = v13 == 0;
    if ( v13 )
    {
      v23 = a3 == 0;
    }

    if ( !v23 )
    {
      v24 = (char *)a1;
      v25 = (_BYTE *)a2;
      do
      {
        v27 = *v24++;
        v26 = v27;
        v28 = (v13 + 1) & 0xF;
        if ( ((v13 + 1) & 0xF) != 0 )
        {
          v28 = 1;
        }

        if ( --v9 )
        {
          result = v28 & 1;
        }
        else
        {
          result = 0;
        }

        a1 = (unsigned int)v24;
        v29 = v26 ^ *(_BYTE *)(a5 + v13);
        *(_BYTE *)(a5 + v13) = v29;
        v13 = ((_BYTE)v13 + 1) & 0xF;
        *v25++ = v29;
        a2 = (unsigned int)v25;
      }
      while ( result );
    }

    if ( !((a1 | a2 | a5) << 30) )
    {
      if ( v9 > 15 )
      {
        v30 = a2;
        v83 = a1;
        v87 = v9;
        do
        {
          for ( result = a8(a5, a5, a4); v13 <= 15; v13 += 4 )
          {
            v31 = *(_DWORD *)(a5 + v13) ^ *(_DWORD *)(a1 + v13);
            *(_DWORD *)(a5 + v13) = v31;
            *(_DWORD *)(v30 + v13) = v31;
          }

          v9 -= 16;
          v30 += 16;
          a1 += 16;
          v13 = 0;
        }
        while ( v9 > 15 );

        v9 = v87 & 0xF;
        v32 = ((v87 - 16) & 0xFFFFFFF0) + 16;
        a2 += v32;
        a1 = v83 + v32;
      }

      if ( !v9 )
      {
        goto LABEL_x45F0;
      }

      v33 = a5 + v13;
      v34 = a4;
      v35 = a2 + v13;
      a8(a5, a5, v34);
      v36 = a1 + v13;
      v37 = a2 + v13 + 4;
      v38 = a1 + v13 + 4;
      v39 = a2 + v13 >= a5 + v13 + 4;
      if ( a2 + v13 < a5 + v13 + 4 )
      {
        v39 = v33 >= v37;
      }

      v40 = v9 - 1;
      v41 = v39;
      v42 = v33 >= v38;
      if ( v33 < v38 )
      {
        v42 = v36 >= a5 + v13 + 4;
      }

      v43 = v42;
      v44 = v41 & v43;
      if ( v9 > 3 )
      {
        v45 = v44 & 1;
      }
      else
      {
        v45 = 0;
      }

      v46 = v35 >= v38;
      if ( v35 < v38 )
      {
        v46 = v36 >= v37;
      }

      v47 = v46;
      v48 = v45 & v47;
      v49 = v9 >> 2;
      if ( (((unsigned __int8)(v36 | v33) | (unsigned __int8)v35) & 3) != 0 )
      {
        v50 = 0;
      }
      else
      {
        v50 = v48 & 1;
      }

      result = v50 ^ 1;
      if ( !v49 )
      {
        result |= 1u;
      }

      v84 = 4 * v49;
      if ( result )
      {
        v53 = v13;
      }
      else
      {
        v51 = 0;
        v88 = v13;
        do
        {
          ++result;
          v52 = *(_DWORD *)(v36 + v51) ^ *(_DWORD *)(v33 + v51);
          *(_DWORD *)(v33 + v51) = v52;
          *(_DWORD *)(v35 + v51) = v52;
          v51 += 4;
        }
        while ( v49 > result );

        v13 = v88;
        v40 -= v84;
        v53 = v84 + v88;
        if ( v9 == v84 )
        {
          goto LABEL_x4766;
        }
      }

      result = v53 + v40 + 1;
      do
      {
        v54 = *(_BYTE *)(a5 + v53) ^ *(_BYTE *)(a1 + v53);
        *(_BYTE *)(a5 + v53) = v54;
        *(_BYTE *)(a2 + v53++) = v54;
      }
      while ( v53 != result );

      goto LABEL_x4766;
    }

    if ( v9 )
    {
      v57 = 0;
      if ( !v13 )
      {
        goto LABEL_x47C8;
      }

      while ( 1 )
      {
        v58 = *(_BYTE *)(a1 + v57) ^ *(_BYTE *)(a5 + v13);
        *(_BYTE *)(a5 + v13) = v58;
        v13 = (v13 + 1) & 0xF;
        *(_BYTE *)(a2 + v57++) = v58;
        if ( v57 == v9 )
        {
          break;
        }

        if ( !v13 )
        {
LABEL_x47C8:
          result = a8(a5, a5, a4);
        }
      }
    }
  }
  else
  {
    v14 = v13 == 0;
    if ( v13 )
    {
      v14 = a3 == 0;
    }

    if ( !v14 )
    {
      v15 = (char *)a1;
      v16 = (_BYTE *)a2;
      do
      {
        v18 = *v15++;
        v17 = v18;
        v19 = (v13 + 1) & 0xF;
        if ( ((v13 + 1) & 0xF) != 0 )
        {
          v19 = 1;
        }

        if ( --v9 )
        {
          result = v19 & 1;
        }
        else
        {
          result = 0;
        }

        a1 = (unsigned int)v15;
        *v16++ = v17 ^ *(_BYTE *)(a5 + v13);
        a2 = (unsigned int)v16;
        *(_BYTE *)(a5 + v13) = v17;
        v13 = ((_BYTE)v13 + 1) & 0xF;
      }
      while ( result );
    }

    if ( !((a1 | a2 | a5) << 30) )
    {
      if ( v9 > 15 )
      {
        v20 = a2;
        v82 = a1;
        v86 = v9;
        do
        {
          for ( result = a8(a5, a5, a4); v13 <= 15; v13 += 4 )
          {
            v21 = *(_DWORD *)(a1 + v13);
            *(_DWORD *)(v20 + v13) = *(_DWORD *)(a5 + v13) ^ v21;
            *(_DWORD *)(a5 + v13) = v21;
          }

          v9 -= 16;
          v20 += 16;
          a1 += 16;
          v13 = 0;
        }
        while ( v9 > 15 );

        v9 = v86 & 0xF;
        v22 = ((v86 - 16) & 0xFFFFFFF0) + 16;
        a2 += v22;
        a1 = v82 + v22;
      }

      if ( !v9 )
      {
LABEL_x45F0:
        *a6 = v13;
        return result;
      }

      v59 = a5 + v13;
      v60 = a4;
      v61 = a2 + v13;
      a8(a5, a5, v60);
      v62 = a1 + v13;
      v63 = a2 + v13 + 4;
      v64 = a1 + v13 + 4;
      v65 = a2 + v13 >= a5 + v13 + 4;
      if ( a2 + v13 < a5 + v13 + 4 )
      {
        v65 = v59 >= v63;
      }

      v66 = v9 >> 2;
      v67 = v65;
      v68 = v61 >= v64;
      if ( v61 < v64 )
      {
        v68 = v62 >= v63;
      }

      v69 = v68;
      v70 = v67 & v69;
      if ( v9 > 3 )
      {
        v71 = v70 & 1;
      }
      else
      {
        v71 = 0;
      }

      v72 = v59 >= v64;
      if ( v59 < v64 )
      {
        v72 = v62 >= a5 + v13 + 4;
      }

      v73 = v72;
      v74 = v71 & v73;
      if ( (((unsigned __int8)(v62 | v59) | (unsigned __int8)v61) & 3) != 0 )
      {
        v75 = 0;
      }
      else
      {
        v75 = v74 & 1;
      }

      v76 = v75 ^ 1;
      v81 = 4 * v66;
      if ( !v66 )
      {
        v76 |= 1u;
      }

      v85 = v9 - 1;
      if ( v76 )
      {
        v79 = v13;
      }
      else
      {
        v77 = 0;
        do
        {
          v78 = *(_DWORD *)(v62 + v77);
          ++v76;
          result = v78 ^ *(_DWORD *)(v59 + v77);
          *(_DWORD *)(v61 + v77) = result;
          *(_DWORD *)(v59 + v77) = v78;
          v77 += 4;
        }
        while ( v66 > v76 );

        v79 = v81 + v13;
        v85 -= v81;
        if ( v9 == v81 )
        {
          goto LABEL_x4766;
        }
      }

      result = v79 + v85 + 1;
      do
      {
        v80 = *(_BYTE *)(a1 + v79);
        *(_BYTE *)(a2 + v79) = *(_BYTE *)(a5 + v79) ^ v80;
        *(_BYTE *)(a5 + v79++) = v80;
      }
      while ( v79 != result );

LABEL_x4766:
      *a6 = v13 + v9;
      return result;
    }

    if ( v9 )
    {
      for ( i = 0; i != v9; ++i )
      {
        if ( !v13 )
        {
          result = a8(a5, a5, a4);
        }

        v56 = *(_BYTE *)(a1 + i);
        *(_BYTE *)(a2 + i) = *(_BYTE *)(a5 + v13) ^ v56;
        *(_BYTE *)(a5 + v13) = v56;
        v13 = (v13 + 1) & 0xF;
      }
    }
  }

  *a6 = v13;
  return result;
}
