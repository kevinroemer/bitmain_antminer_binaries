int __fastcall inflate_table(int a1, int a2, unsigned int a3, int *a4, unsigned int *a5, _WORD *a6)
{
  int v6; // r5
  unsigned __int16 *v7; // r3
  int v8; // r6
  unsigned int v9; // r4
  _WORD *v10; // r6
  _WORD *v11; // r6
  _WORD *v12; // r6
  _WORD *v13; // r6
  _WORD *v14; // r6
  _WORD *v15; // r6
  _WORD *v16; // r6
  _WORD *v17; // r6
  _WORD *v18; // r6
  _WORD *v19; // r6
  _WORD *v20; // r6
  _WORD *v21; // r6
  _WORD *v22; // r6
  _WORD *v23; // r6
  int v24; // r6
  int v25; // r5
  int v26; // t1
  unsigned int v27; // r5
  int v28; // r6
  int v30; // r3
  int v31; // r4
  unsigned int v32; // r9
  int v33; // r3
  unsigned int v34; // r10
  int v35; // r3
  int v36; // r3
  int v37; // r3
  int v38; // r3
  int v39; // r3
  int v40; // r3
  int v41; // r3
  int v42; // r3
  int v43; // r3
  int v44; // r4
  int v45; // r3
  int v46; // r3
  int v47; // r3
  _BOOL4 v48; // r3
  int v49; // r3
  int v50; // r4
  int v51; // r6
  int v52; // t1
  _WORD *v53; // r6
  int v54; // r7
  int v55; // r3
  unsigned int v56; // r2
  unsigned int v58; // r0
  unsigned int v59; // r4
  unsigned int v60; // r8
  char v61; // r1
  char v62; // r6
  int v63; // r5
  bool v64; // cc
  char v65; // r12
  int v66; // r2
  int v67; // r1
  unsigned int v68; // r3
  int v69; // r2
  unsigned int i; // r3
  _WORD *v71; // r2
  int v72; // r2
  int v73; // r3
  char *v74; // r6
  int v75; // t1
  int v76; // r3
  unsigned int v77; // r5
  unsigned int v80; // r2
  char *v81; // r3
  int v82; // t1
  char *v83; // [sp+Ch] [bp-74h]
  int v84; // [sp+10h] [bp-70h]
  unsigned int v85; // [sp+14h] [bp-6Ch]
  int v87; // [sp+1Ch] [bp-64h]
  int v89; // [sp+24h] [bp-5Ch]
  int v90; // [sp+28h] [bp-58h]
  _BOOL4 v91; // [sp+2Ch] [bp-54h]
  unsigned int v92; // [sp+30h] [bp-50h]
  unsigned int v93; // [sp+34h] [bp-4Ch]
  void *v94; // [sp+38h] [bp-48h]
  char *v95; // [sp+3Ch] [bp-44h]
  int v96; // [sp+40h] [bp-40h] BYREF
  int v97; // [sp+44h] [bp-3Ch]
  int v98; // [sp+48h] [bp-38h]
  int v99; // [sp+4Ch] [bp-34h]
  int v100; // [sp+50h] [bp-30h]
  int v101; // [sp+54h] [bp-2Ch]
  int v102; // [sp+58h] [bp-28h]
  int v103; // [sp+5Ch] [bp-24h]
  __int16 v104; // [sp+62h] [bp-1Eh]
  __int16 v105; // [sp+64h] [bp-1Ch]
  __int16 v106; // [sp+66h] [bp-1Ah]
  __int16 v107; // [sp+68h] [bp-18h]
  __int16 v108; // [sp+6Ah] [bp-16h]
  __int16 v109; // [sp+6Ch] [bp-14h]
  __int16 v110; // [sp+6Eh] [bp-12h]
  __int16 v111; // [sp+70h] [bp-10h]
  __int16 v112; // [sp+72h] [bp-Eh]
  __int16 v113; // [sp+74h] [bp-Ch]
  __int16 v114; // [sp+76h] [bp-Ah]
  __int16 v115; // [sp+78h] [bp-8h]
  __int16 v116; // [sp+7Ah] [bp-6h]
  __int16 v117; // [sp+7Ch] [bp-4h]
  __int16 v118; // [sp+7Eh] [bp-2h]
  _WORD vars0[16]; // [sp+80h] [bp+0h] BYREF

  v6 = 0;
  v96 = 0;
  v97 = 0;
  v98 = 0;
  v99 = 0;
  v100 = 0;
  v101 = 0;
  v102 = 0;
  v103 = 0;
  if ( a3 )
  {
    if ( a3 <= 16 )
    {
      v9 = 0;
    }
    else
    {
      v7 = (unsigned __int16 *)(a2 + 46);
      do
      {
        v8 = *(v7 - 23);
        v9 = v6 + 16;
        v64 = a3 - 15 > v6 + 17;
        __pld(v7);
        v6 += 16;
        ++*((_WORD *)&v96 + v8);
        v10 = &vars0[*(v7 - 22)];
        ++*(v10 - 32);
        v11 = &vars0[*(v7 - 21)];
        ++*(v11 - 32);
        v12 = &vars0[*(v7 - 20)];
        ++*(v12 - 32);
        v13 = &vars0[*(v7 - 19)];
        ++*(v13 - 32);
        v14 = &vars0[*(v7 - 18)];
        ++*(v14 - 32);
        v15 = &vars0[*(v7 - 17)];
        ++*(v15 - 32);
        v16 = &vars0[*(v7 - 16)];
        ++*(v16 - 32);
        v17 = &vars0[*(v7 - 15)];
        ++*(v17 - 32);
        v18 = &vars0[*(v7 - 14)];
        ++*(v18 - 32);
        v19 = &vars0[*(v7 - 13)];
        ++*(v19 - 32);
        v20 = &vars0[*(v7 - 12)];
        ++*(v20 - 32);
        v21 = &vars0[*(v7 - 11)];
        ++*(v21 - 32);
        v22 = &vars0[*(v7 - 10)];
        ++*(v22 - 32);
        v23 = &vars0[*(v7 - 9)];
        ++*(v23 - 32);
        v24 = *(v7 - 8);
        v7 += 16;
        ++*((_WORD *)&v96 + v24);
      }
      while ( v64 );
    }

    v25 = a2 + 2 * (v9 - 1);
    do
    {
      v26 = *(unsigned __int16 *)(v25 + 2);
      v25 += 2;
      ++v9;
      ++*((_WORD *)&v96 + v26);
    }
    while ( a3 > v9 );
  }

  v27 = *a5;
  if ( HIWORD(v103) )
  {
    v32 = 15;
  }

  else if ( (_WORD)v103 )
  {
    v32 = 14;
  }

  else if ( HIWORD(v102) )
  {
    v32 = 13;
  }

  else if ( (_WORD)v102 )
  {
    v32 = 12;
  }

  else if ( HIWORD(v101) )
  {
    v32 = 11;
  }

  else if ( (_WORD)v101 )
  {
    v32 = 10;
  }

  else if ( HIWORD(v100) )
  {
    v32 = 9;
  }

  else if ( (_WORD)v100 )
  {
    v32 = 8;
  }

  else if ( HIWORD(v99) )
  {
    v32 = 7;
  }

  else if ( (_WORD)v99 )
  {
    v32 = 6;
  }

  else if ( HIWORD(v98) )
  {
    v32 = 5;
  }

  else if ( (_WORD)v98 )
  {
    v32 = 4;
  }

  else if ( HIWORD(v97) )
  {
    v32 = 3;
  }
  else
  {
    if ( !(_WORD)v97 )
    {
      v28 = HIWORD(v96);
      if ( !HIWORD(v96) )
      {
        v30 = *a4;
        v31 = *a4 + 8;
        *(_WORD *)(v30 + 2) = HIWORD(v96);
        *(_WORD *)(v30 + 6) = v28;
        *(_BYTE *)v30 = 64;
        *(_BYTE *)(v30 + 4) = 64;
        *(_BYTE *)(v30 + 1) = 1;
        *(_BYTE *)(v30 + 5) = 1;
        *a4 = v31;
        *a5 = 1;
        return v28;
      }

      v27 = v27 != 0;
      v32 = 1;
      goto LABEL_x23C6;
    }

    v32 = 2;
  }

  v28 = HIWORD(v96);
  if ( v32 < v27 )
  {
    v27 = v32;
  }

  if ( !HIWORD(v96) )
  {
    v81 = (char *)&v96 + 2;
    v34 = 1;
    do
    {
      if ( ++v34 == v32 )
      {
        break;
      }

      v82 = *((unsigned __int16 *)v81 + 1);
      v81 += 2;
    }
    while ( !v82 );

    v33 = 2;
    goto LABEL_x23D2;
  }

LABEL_x23C6:
  v33 = 2 - v28;
  if ( 2 - v28 < 0 )
  {
    return -1;
  }

  v34 = 1;

LABEL_x23D2:
  v35 = 2 * v33 - (unsigned __int16)v97;
  if ( v35 < 0 )
  {
    return -1;
  }

  v36 = 2 * v35 - HIWORD(v97);
  if ( v36 < 0 )
  {
    return -1;
  }

  v37 = 2 * v36 - (unsigned __int16)v98;
  if ( v37 < 0 )
  {
    return -1;
  }

  v38 = 2 * v37 - HIWORD(v98);
  if ( v38 < 0 )
  {
    return -1;
  }

  v39 = 2 * v38 - (unsigned __int16)v99;
  if ( v39 < 0 )
  {
    return -1;
  }

  v40 = 2 * v39 - HIWORD(v99);
  if ( v40 < 0 )
  {
    return -1;
  }

  v41 = 2 * v40 - (unsigned __int16)v100;
  if ( v41 < 0 )
  {
    return -1;
  }

  v42 = 2 * v41 - HIWORD(v100);
  if ( v42 < 0 )
  {
    return -1;
  }

  v43 = 2 * v42 - (unsigned __int16)v101;
  if ( v43 < 0 )
  {
    return -1;
  }

  v44 = 2 * v43 - HIWORD(v101);
  if ( v44 < 0 )
  {
    return -1;
  }

  if ( 2 * v44 - (unsigned __int16)v102 < 0 )
  {
    return -1;
  }

  v45 = 2 * (2 * v44 - (unsigned __int16)v102) - HIWORD(v102);
  if ( v45 < 0 )
  {
    return -1;
  }

  v46 = 2 * v45 - (unsigned __int16)v103;
  if ( v46 < 0 )
  {
    return -1;
  }

  v47 = 2 * v46 - HIWORD(v103);
  if ( v47 < 0 )
  {
    return -1;
  }

  if ( v47 )
  {
    v48 = a1 == 0;
    if ( v32 != 1 )
    {
      v48 = 1;
    }

    if ( v48 )
    {
      return -1;
    }
  }

  v49 = 0;
  v105 = v28;
  v104 = 0;
  v106 = v28 + v97;
  v107 = v28 + v97 + HIWORD(v97);
  v108 = v107 + v98;
  v109 = v107 + v98 + HIWORD(v98);
  v110 = v109 + v99;
  v111 = v109 + v99 + HIWORD(v99);
  v112 = v111 + v100;
  v113 = v112 + HIWORD(v100);
  v114 = v112 + HIWORD(v100) + v101;
  v115 = v114 + HIWORD(v101);
  v116 = v114 + HIWORD(v101) + v102;
  v117 = v116 + HIWORD(v102);
  v118 = v117 + v103;
  if ( a3 )
  {
    v50 = a2 - 2;
    do
    {
      v52 = *(unsigned __int16 *)(v50 + 2);
      v50 += 2;
      v51 = v52;
      if ( v52 )
      {
        v53 = &vars0[v51];
        v54 = (unsigned __int16)*(v53 - 16);
        a6[v54] = v49;
        *(v53 - 16) = v54 + 1;
      }

      ++v49;
    }
    while ( v49 != a3 );
  }

  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v89 = 256;
      v94 = &unk_13D9BE;
      v95 = "ssion method";
    }
    else
    {
      v89 = -1;
      v94 = &dext_6056;
      v95 = (char *)&dbase_6055;
    }
  }
  else
  {
    v94 = a6;
    v95 = (char *)a6;
    v89 = 19;
  }

  v55 = 1;
  if ( v34 >= v27 )
  {
    v27 = v34;
  }

  v56 = 1 << v27;
  v85 = v27;
  v91 = a1 == 1;
  v84 = *a4;
  if ( (unsigned int)(1 << v27) > 852 && a1 == 1 )
  {
    return 1;
  }

  v58 = a1 == 2;
  v93 = v58;
  if ( v56 <= 592 )
  {
    v58 = 0;
  }

  if ( v58 )
  {
    return 1;
  }

  LOBYTE(v59) = v27;
  v83 = (char *)(a6 - 1);
  v60 = 0;
  v61 = v34;
  v87 = 1 << v27;
  v92 = v56 - 1;
  v90 = -1;
  while ( 1 )
  {
    v62 = v61;
    v63 = *((unsigned __int16 *)v83 + 1);
    v64 = v89 < v63;
    v83 += 2;
    if ( v89 <= v63 )
    {
      if ( v89 >= v63 )
      {
        v66 = 96;
      }
      else
      {
        v66 = (int)v94;
      }

      if ( v89 >= v63 )
      {
        v63 = 0;
      }
      else
      {
        v55 = (int)v95;
      }

      if ( v64 )
      {
        LOBYTE(v66) = *(_BYTE *)(v66 + 2 * v63);
        LOWORD(v63) = *(_WORD *)(v55 + 2 * v63);
      }

      v65 = v66;
    }
    else
    {
      v65 = 0;
    }

    v67 = 1 << v61;
    v68 = v84 + 4 * ((v58 >> v60) + (1 << v59) - v67);
    v69 = 1 << v59;
    do
    {
      v69 -= v67;
      *(_BYTE *)v68 = v65;
      *(_BYTE *)(v68 + 1) = v62;
      *(_WORD *)(v68 + 2) = v63;
      v68 -= 4 * v67;
    }
    while ( v69 );

    for ( i = 1 << (v34 - 1); (v58 & i) != 0; i >>= 1 )
    {
      ;
    }

    if ( i )
    {
      v58 = (v58 & (i - 1)) + i;
    }
    else
    {
      v58 = 0;
    }

    v71 = &vars0[v34];
    v55 = (unsigned __int16)(*(v71 - 32) - 1);
    *(v71 - 32) = v55;
    if ( (_WORD)v55 )
    {
      goto LABEL_x2680;
    }

    if ( v34 == v32 )
    {
      break;
    }

    v55 = *((unsigned __int16 *)v83 + 1);
    v34 = *(unsigned __int16 *)(a2 + 2 * v55);

LABEL_x2680:
    if ( v85 >= v34 || (v72 = v58 & v92, (v58 & v92) == v90) )
    {
      v61 = v34 - v60;
    }
    else
    {
      if ( !v60 )
      {
        v60 = v85;
      }

      v84 += 4 * (1 << v59);
      v59 = v34 - v60;
      v61 = v34 - v60;
      if ( v34 < v32 )
      {
        v73 = (1 << (v34 - v60)) - *((unsigned __int16 *)&v96 + v34);
        if ( v73 > 0 )
        {
          v74 = (char *)&v96 + 2 * v34;
          do
          {
            ++v59;
            v76 = 2 * v73;
            if ( v32 <= v60 + v59 )
            {
              break;
            }

            v75 = *((unsigned __int16 *)v74 + 1);
            v74 += 2;
            v73 = v76 - v75;
          }
          while ( v73 > 0 );
        }
      }

      v77 = v87 + (1 << v59);
      v87 = v77;
      if ( v77 > 852 && v91 )
      {
        return 1;
      }

      if ( v77 > 592 ? v93 : 0 )
      {
        return 1;
      }

      v90 = v58 & v92;
      *(_BYTE *)(*a4 + 4 * v72) = v59;
      *(_BYTE *)(*a4 + 4 * v72 + 1) = v85;
      v55 = *a4 + 4 * v72;
      *(_WORD *)(v55 + 2) = (v84 - *a4) >> 2;
    }
  }

  if ( v58 )
  {
    *(_BYTE *)(v84 + 4 * v58) = 64;
    v80 = v84 + 4 * v58;
    *(_BYTE *)(v80 + 1) = v62;
    *(_WORD *)(v80 + 2) = 0;
  }

  *a4 += 4 * v87;
  *a5 = v85;
  return 0;
}
