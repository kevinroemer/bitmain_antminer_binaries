bool __fastcall BN_GF2m_mod_inv(void **a1, int *a2, void **a3, int *a4)
{
  _BOOL4 v5; // r4
  int v7; // r2
  int v8; // r0
  int *v9; // r9
  int v10; // r2
  _BOOL4 v11; // r1
  int *v12; // r3
  int *v13; // r3
  bool v14; // cc
  _DWORD **v15; // r7
  int v16; // r2
  int v17; // r3
  int v18; // r0
  _DWORD *v19; // r8
  int v20; // r4
  _DWORD *v21; // r3
  int v22; // r2
  _DWORD *v23; // r3
  int v24; // r3
  _DWORD *v25; // r7
  int v26; // r2
  _DWORD *v27; // r3
  char *v28; // r3
  int v29; // r1
  int *v30; // r11
  unsigned int v31; // r5
  int *v32; // r2
  _DWORD *v33; // r3
  int v34; // r4
  int v35; // r4
  unsigned int v36; // r0
  int *v37; // r3
  unsigned int v38; // t1
  int v39; // r4
  int v40; // r0
  int v41; // r2
  unsigned int v42; // r12
  _DWORD *v43; // r0
  int v44; // r10
  unsigned int *v45; // r3
  int *v46; // r2
  unsigned int v47; // r6
  unsigned int v48; // r4
  unsigned int v49; // lr
  unsigned int v50; // r4
  unsigned int v51; // r12
  unsigned int v52; // r4
  unsigned int v53; // r6
  unsigned int v54; // r4
  unsigned int v55; // lr
  unsigned int v56; // r4
  unsigned int v57; // r12
  unsigned int v58; // r6
  unsigned int v59; // r4
  unsigned int v60; // lr
  unsigned int v61; // r4
  unsigned int v62; // r12
  unsigned int v63; // r4
  unsigned int v64; // r6
  unsigned int v65; // r4
  unsigned int v66; // lr
  unsigned int v67; // r4
  unsigned int v68; // r12
  unsigned int v69; // r6
  unsigned int v70; // r4
  unsigned int v71; // lr
  unsigned int v72; // r4
  int v73; // t1
  int v74; // r6
  int v75; // r12
  int *v76; // r6
  _DWORD *v77; // lr
  _DWORD *v78; // r5
  int v79; // r3
  unsigned int v80; // r0
  _DWORD *v81; // r9
  int *v82; // r11
  unsigned int v83; // t1
  unsigned int v84; // r12
  int v85; // r12
  int v86; // t1
  int v87; // t1
  int v88; // r2
  int v89; // r3
  _DWORD *v90; // r2
  int v92; // [sp+0h] [bp-4Ch]
  int v94; // [sp+Ch] [bp-40h]
  _DWORD *v95; // [sp+10h] [bp-3Ch]
  int *v96; // [sp+14h] [bp-38h]
  int v97; // [sp+18h] [bp-34h]
  _DWORD *v98; // [sp+1Ch] [bp-30h]
  _DWORD *v99; // [sp+20h] [bp-2Ch]
  int *v100; // [sp+20h] [bp-2Ch]
  void **v101; // [sp+24h] [bp-28h]
  int v103; // [sp+34h] [bp-18h]
  int *v105; // [sp+3Ch] [bp-10h]

  BN_CTX_start((int)a4);
  v95 = BN_CTX_get(a4);
  if ( !v95 )
  {
    goto LABEL_xC47E;
  }

  v98 = BN_CTX_get(a4);
  if ( !v98 )
  {
    goto LABEL_xC47E;
  }

  v96 = BN_CTX_get(a4);
  if ( !v96 )
  {
    goto LABEL_xC47E;
  }

  v101 = (void **)BN_CTX_get(a4);
  if ( !v101 || !BN_GF2m_mod(v96, a2, a3) || !v96[1] || !BN_copy(v101, a3) )
  {
    goto LABEL_xC47E;
  }

  v92 = BN_num_bits(v96);
  v94 = BN_num_bits(v101);
  v7 = (int)a3[1];
  v97 = v7;
  if ( v7 > v96[2] )
  {
    bn_expand2((int)v96, v7);
  }

  v8 = v96[1];
  v9 = (int *)*v96;
  if ( v97 > v8 )
  {
    v10 = v8 + 1;
    v11 = v8 + 1 < v97 - 7;
    if ( v97 < -2147483641 )
    {
      v11 = 0;
    }

    if ( v11 )
    {
      v12 = &v9[v8];
      do
      {
        v8 += 8;
        __pld(v12 + 34);
        v10 = v8 + 1;
        *v12 = 0;
        v12[1] = 0;
        v12[2] = 0;
        v12[3] = 0;
        v12[4] = 0;
        v12[5] = 0;
        v12[6] = 0;
        v12[7] = 0;
        v12 += 8;
      }
      while ( v8 + 1 < v97 - 7 );
    }

    v13 = &v9[v8 - 1];
    do
    {
      v14 = v97 <= v10;
      v13[1] = 0;
      ++v13;
      ++v10;
    }
    while ( !v14 );
  }

  v15 = (_DWORD **)v95;
  v16 = v97;
  v17 = v95[2];
  v96[1] = v97;
  if ( v97 > v17 )
  {
    bn_expand2((int)v95, v97);
    v15 = (_DWORD **)v95;
    v16 = v97;
  }

  v18 = 1;
  v19 = *v15;
  **v15 = 1;
  if ( v16 > 1 )
  {
    v20 = v16 - 7;
    if ( v16 <= 9 )
    {
      v22 = 2;
    }
    else
    {
      v21 = v19;
      do
      {
        v18 += 8;
        __pld(v21 + 35);
        v22 = v18 + 1;
        v21[1] = 0;
        v21[2] = 0;
        v21[3] = 0;
        v21[4] = 0;
        v21[5] = 0;
        v21[6] = 0;
        v21[7] = 0;
        v21[8] = 0;
        v21 += 8;
      }
      while ( v18 + 1 < v20 );
    }

    v23 = &v19[v18 - 1];
    do
    {
      v14 = v97 <= v22;
      v23[1] = 0;
      ++v23;
      ++v22;
    }
    while ( !v14 );
  }

  v24 = v98[2];
  v95[1] = v97;
  if ( v97 > v24 )
  {
    bn_expand2((int)v98, v97);
  }

  v25 = (_DWORD *)*v98;
  if ( v97 > 0 )
  {
    if ( v97 <= 8 )
    {
      v26 = 0;
    }
    else
    {
      v26 = 0;
      v27 = (_DWORD *)*v98;
      do
      {
        v26 += 8;
        __pld(v27 + 34);
        *v27 = 0;
        v27[1] = 0;
        v27[2] = 0;
        v27[3] = 0;
        v27[4] = 0;
        v27[5] = 0;
        v27[6] = 0;
        v27[7] = 0;
        v27 += 8;
      }
      while ( v26 != ((v97 - 9) & 0xFFFFFFF8) + 8 );
    }

    v28 = (char *)&v25[v26 - 1];
    do
    {
      ++v26;
      *((_DWORD *)v28 + 1) = 0;
      v28 += 4;
    }
    while ( v97 > v26 );
  }

  v103 = v97 - 1;
  v98[1] = v97;
  v29 = 4 * v97;
  v30 = (int *)*v101;

LABEL_xC606:
  while ( 1 )
  {
    v31 = *v9;
    if ( !v92 )
    {
      break;
    }

    while ( 1 )
    {
      v41 = v31 & 1;
      if ( (v31 & 1) == 0 )
      {
        break;
      }

      if ( v92 <= 32 )
      {
        goto LABEL_xC616;
      }

LABEL_xC61C:
      if ( v92 < v94 )
      {
        v32 = v96;
        v19 = v25;
        v33 = v95;
        v29 = v92;
        v9 = v30;
        v30 = (int *)*v96;
        v96 = (int *)v101;
        v25 = (_DWORD *)*v95;
        v92 = v94;
        v94 = v29;
        v101 = (void **)v32;
        v95 = v98;
        v98 = v33;
      }

      if ( v97 > 0 )
      {
        v29 = 0;
        do
        {
          *(int *)((char *)v9 + v29) ^= *(int *)((char *)v30 + v29);
          *(_DWORD *)((char *)v19 + v29) ^= *(_DWORD *)((char *)v25 + v29);
          v29 += 4;
        }
        while ( v29 != 4 * v97 );
      }

      if ( v92 != v94 )
      {
        goto LABEL_xC606;
      }

      v34 = v92 + 30;
      if ( v92 - 1 >= 0 )
      {
        v34 = v92 - 1;
      }

      v35 = v34 >> 5;
      v36 = v9[v35];
      v37 = &v9[v35];
      if ( v36 )
      {
LABEL_xC6A2:
        v39 = 32 * v35;
      }
      else
      {
        while ( v35 )
        {
          v38 = *--v37;
          v36 = v38;
          --v35;
          if ( v38 )
          {
            goto LABEL_xC6A2;
          }
        }

        v39 = v36;
      }

      v94 = v92;
      v40 = BN_num_bits_word(v36, v29, (_UNKNOWN **)v92);
      v31 = *v9;
      v92 = v40 + v39;
      if ( !(v40 + v39) )
      {
        goto LABEL_xC610;
      }
    }

    v29 = (int)(*v19 << 31) >> 31;
    v99 = *a3;
    v42 = v29 & *(_DWORD *)*a3 ^ *v19;
    if ( v103 > 0 )
    {
      if ( v97 <= 9 )
      {
        v74 = v29 & *v99 ^ *v19;
        v72 = v31;
        v44 = v31 & 1;
      }
      else
      {
        v43 = *a3;
        v44 = v31 & 1;
        v45 = v19;
        v46 = v9;
        do
        {
          v47 = v46[1];
          __pld(v43 + 10);
          v44 += 8;
          __pld(v46 + 10);
          __pld(v45 + 10);
          *v46 = (v31 >> 1) | (v47 << 31);
          v48 = v45[1] ^ v43[1] & v29;
          v49 = v48 >> 1;
          *v45 = (v42 >> 1) | (v48 << 31);
          v50 = v46[2];
          v51 = v50 >> 1;
          v46[1] = (v47 >> 1) | (v50 << 31);
          v52 = v45[2] ^ v43[2] & v29;
          v53 = v52 >> 1;
          v45[1] = v49 | (v52 << 31);
          v54 = v46[3];
          v55 = v54 >> 1;
          v46[2] = v51 | (v54 << 31);
          v56 = v45[3] ^ v43[3] & v29;
          v57 = v56 >> 1;
          v45[2] = v53 | (v56 << 31);
          v58 = v46[4];
          v46[3] = v55 | (v58 << 31);
          v59 = v45[4] ^ v43[4] & v29;
          v60 = v59 >> 1;
          v45[3] = v57 | (v59 << 31);
          v61 = v46[5];
          v62 = v61 >> 1;
          v46[4] = (v58 >> 1) | (v61 << 31);
          v63 = v45[5] ^ v43[5] & v29;
          v64 = v63 >> 1;
          v45[4] = v60 | (v63 << 31);
          v65 = v46[6];
          v66 = v65 >> 1;
          v46[5] = v62 | (v65 << 31);
          v67 = v45[6] ^ v43[6] & v29;
          v68 = v67 >> 1;
          v45[5] = v64 | (v67 << 31);
          v69 = v46[7];
          v46[6] = v66 | (v69 << 31);
          v70 = v45[7] ^ v43[7] & v29;
          v71 = v70 >> 1;
          v45[6] = v68 | (v70 << 31);
          v72 = v46[8];
          v31 = v72;
          v46[7] = (v69 >> 1) | (v72 << 31);
          v46 += 8;
          v73 = v43[8];
          v43 += 8;
          v74 = v29 & v73 ^ v45[8];
          v42 = v74;
          v45[7] = v71 | (v74 << 31);
          v45 += 8;
        }
        while ( v44 != ((v97 - 10) & 0xFFFFFFF8) + 8 );
      }

      v75 = v74;
      v76 = &v9[v44];
      v77 = &v99[v44];
      v100 = v9;
      v78 = &v19[v44];
      v105 = v30;
      v79 = 0;
      v80 = v75;
      v81 = v78;
      v82 = v76;
      do
      {
        v83 = v76[1];
        ++v76;
        v84 = v72 >> 1;
        ++v44;
        v72 = v83;
        v82[v79] = v84 | (v83 << 31);
        v86 = v77[1];
        ++v77;
        v85 = v86;
        v87 = v78[1];
        ++v78;
        v42 = v85 & v29 ^ v87;
        v88 = (v80 >> 1) | (v42 << 31);
        v80 = v42;
        v81[v79++] = v88;
      }
      while ( v103 > v44 );

      v9 = v100;
      v31 = v72;
      v30 = v105;
      v41 = 4 * (v97 - 1);
    }

    *(int *)((char *)v9 + v41) = v31 >> 1;
    *(_DWORD *)((char *)v19 + v41) = v42 >> 1;
    --v92;
  }

LABEL_xC610:
  if ( v31 )
  {
LABEL_xC616:
    if ( v31 != 1 )
    {
      goto LABEL_xC61C;
    }

    v89 = v95[1];
    if ( v89 > 0 )
    {
      v90 = (_DWORD *)(*v95 + 4 * (v89 - 1));
      do
      {
        if ( *v90-- )
        {
          break;
        }

        --v89;
      }
      while ( v89 );

      v95[1] = v89;
    }

    v5 = BN_copy(a1, (void **)v95) != nullptr;
  }
  else
  {
LABEL_xC47E:
    v5 = 0;
  }

  BN_CTX_end(a4);
  return v5;
}
