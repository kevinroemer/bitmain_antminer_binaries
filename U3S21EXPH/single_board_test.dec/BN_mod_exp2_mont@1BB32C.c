int __fastcall BN_mod_exp2_mont(
        unsigned int *a1,
        int *a2,
        _DWORD *a3,
        int *a4,
        _DWORD *a5,
        void **a6,
        int *a7,
        _DWORD *a8)
{
  int *v8; // r5
  _DWORD *v9; // r6
  int *v11; // r4
  int v12; // r7
  int v13; // r8
  unsigned int *v14; // r10
  unsigned int *v15; // r0
  unsigned int *v16; // r12
  bool v17; // zf
  _BOOL4 v19; // r5
  int v20; // r0
  int v21; // r0
  _BOOL4 v22; // r0
  int v23; // r12
  int v24; // r0
  int v25; // r0
  int *v26; // r12
  unsigned int **v27; // r5
  int v28; // r5
  unsigned int **v29; // r8
  unsigned int *v30; // r0
  _BOOL4 v31; // r0
  int v32; // r9
  unsigned int **v33; // r6
  unsigned int *v34; // r0
  _DWORD *v35; // r0
  _BOOL4 v36; // r0
  unsigned int **v37; // r0
  int v38; // r10
  int v39; // r5
  int v40; // r7
  int v41; // r8
  _BOOL4 v42; // r3
  int i; // r9
  int v44; // r4
  int v45; // r1
  int v46; // r3
  int j; // r9
  int v48; // r4
  int v49; // r1
  unsigned int *v50; // [sp+8h] [bp-144h]
  unsigned int *v51; // [sp+8h] [bp-144h]
  int v52; // [sp+8h] [bp-144h]
  int v53; // [sp+8h] [bp-144h]
  int v54; // [sp+8h] [bp-144h]
  unsigned int *v55; // [sp+8h] [bp-144h]
  int v58; // [sp+14h] [bp-138h]
  unsigned int *v59; // [sp+18h] [bp-134h]
  _BOOL4 v60; // [sp+18h] [bp-134h]
  unsigned int *v61; // [sp+1Ch] [bp-130h]
  _DWORD *v62; // [sp+20h] [bp-12Ch]
  int v63; // [sp+24h] [bp-128h]
  int v64; // [sp+28h] [bp-124h]
  int v65; // [sp+28h] [bp-124h]
  int v66; // [sp+28h] [bp-124h]
  int v67; // [sp+2Ch] [bp-120h]
  int v68; // [sp+2Ch] [bp-120h]
  int v69; // [sp+30h] [bp-11Ch]
  int v70; // [sp+30h] [bp-11Ch]
  int v71; // [sp+34h] [bp-118h]
  _DWORD *v72; // [sp+44h] [bp-108h]
  unsigned int *v73[32]; // [sp+48h] [bp-104h] BYREF
  unsigned int *v74[33]; // [sp+C8h] [bp-84h] BYREF

  v8 = (int *)a6;
  v9 = a3;
  v11 = a7;
  if ( (*(_DWORD *)*a6 & 1) == 0 )
  {
    v19 = 0;
    ERR_put_error(3, 118, 102, (int)"bn_exp2.c", 138);
    return v19;
  }

  v12 = BN_num_bits(a3);
  v13 = BN_num_bits(a5);
  if ( !(v13 | v12) )
  {
    return BN_set_word((int)a1, 1);
  }

  BN_CTX_start((int)a7);
  v59 = BN_CTX_get(a7);
  v61 = BN_CTX_get(a7);
  v14 = BN_CTX_get(a7);
  v73[0] = v14;
  v15 = BN_CTX_get(a7);
  v16 = v15;
  v74[0] = v15;
  v17 = v59 == nullptr;
  if ( v59 )
  {
    v17 = v61 == nullptr;
  }

  if ( v17 || !v14 || !v15 )
  {
    goto LABEL_xB3DE;
  }

  if ( a8 )
  {
    v62 = a8;
    goto LABEL_xB3B0;
  }

  v55 = v15;
  v35 = BN_MONT_CTX_new();
  v62 = v35;
  if ( !v35 )
  {
LABEL_xB3DE:
    v19 = 0;
    goto LABEL_xB3E0;
  }

  v36 = BN_MONT_CTX_set((int)v35, a6, a7);
  v16 = v55;
  if ( !v36 )
  {
    v19 = 0;
    goto LABEL_xB55A;
  }

LABEL_xB3B0:
  if ( v12 >= 672 )
  {
    v64 = 32;
    v63 = 6;
  }

  else if ( v12 > 239 )
  {
    v64 = 16;
    v63 = 5;
  }

  else if ( v12 > 79 )
  {
    v64 = 8;
    v63 = 4;
  }

  else if ( v12 > 23 )
  {
    v64 = 4;
    v63 = 3;
  }
  else
  {
    v64 = 1;
    v63 = 1;
  }

  if ( v13 >= 672 )
  {
    v67 = 32;
    v69 = 6;
  }

  else if ( v13 > 239 )
  {
    v67 = 16;
    v69 = 5;
  }

  else if ( v13 > 79 )
  {
    v67 = 8;
    v69 = 4;
  }

  else if ( v13 > 23 )
  {
    v67 = 4;
    v69 = 3;
  }
  else
  {
    v67 = 1;
    v69 = 1;
  }

  if ( a2[3] || (v50 = v16, v20 = BN_ucmp(a2, (int *)a6), v16 = v50, v20 >= 0) )
  {
    v51 = v16;
    v21 = BN_div(0, (int)v14, a2, (int *)a6, a7);
    v16 = v51;
    if ( !v21 )
    {
      goto LABEL_xB550;
    }
  }
  else
  {
    v14 = (unsigned int *)a2;
  }

  if ( !v14[1] )
  {
    goto LABEL_xB562;
  }

  v52 = (int)v16;
  v71 = (int)(v62 + 1);
  v22 = BN_mod_mul_montgomery(v73[0], (unsigned int **)v14, (int)(v62 + 1), v62, a7);
  v23 = v52;
  if ( !v22 )
  {
    goto LABEL_xB550;
  }

  if ( v63 != 1 )
  {
    v31 = BN_mod_mul_montgomery(v59, (unsigned int **)v73[0], (int)v73[0], v62, a7);
    v23 = v52;
    if ( !v31 )
    {
      goto LABEL_xB550;
    }

    if ( v64 != 1 )
    {
      v32 = 1;
      v72 = v9;
      v33 = v73;
      do
      {
        ++v32;
        v34 = BN_CTX_get(a7);
        v33[1] = v34;
        ++v33;
        if ( !v34 || !BN_mod_mul_montgomery(v34, (unsigned int **)*(v33 - 1), (int)v59, v62, a7) )
        {
          goto LABEL_xB550;
        }
      }
      while ( v32 != v64 );

      v23 = v52;
      v8 = (int *)a6;
      v9 = v72;
    }
  }

  if ( a4[3] || (v53 = v23, v24 = BN_ucmp(a4, v8), v23 = v53, v24 >= 0) )
  {
    v54 = v23;
    v25 = BN_div(0, v23, a4, v8, a7);
    v26 = (int *)v54;
    if ( !v25 )
    {
      goto LABEL_xB550;
    }
  }
  else
  {
    v26 = a4;
  }

  if ( !v26[1] )
  {
LABEL_xB562:
    BN_set_word((int)a1, 0);
    v19 = 1;
    goto LABEL_xB552;
  }

  v27 = (unsigned int **)v74[0];
  if ( !BN_mod_mul_montgomery(v74[0], (unsigned int **)v26, v71, v62, a7) )
  {
    goto LABEL_xB550;
  }

  if ( v69 == 1 )
  {
    goto LABEL_xB660;
  }

  if ( !BN_mod_mul_montgomery(v59, v27, (int)v27, v62, a7) )
  {
LABEL_xB550:
    v19 = 0;
    goto LABEL_xB552;
  }

  if ( v67 != 1 )
  {
    v65 = v13;
    v28 = 1;
    v29 = v74;
    do
    {
      ++v28;
      v30 = BN_CTX_get(a7);
      v29[1] = v30;
      ++v29;
      if ( !v30 || !BN_mod_mul_montgomery(v30, (unsigned int **)*(v29 - 1), (int)v59, v62, a7) )
      {
        goto LABEL_xB550;
      }
    }
    while ( v28 != v67 );

    v13 = v65;
  }

LABEL_xB660:
  v37 = (unsigned int **)BN_value_one();
  if ( !BN_mod_mul_montgomery(v61, v37, v71, v62, a7) )
  {
    goto LABEL_xB550;
  }

  if ( v13 >= v12 )
  {
    v12 = v13;
  }

  if ( v12 > 0 )
  {
    v38 = v12 - 2;
    v39 = 0;
    v40 = 0;
    v66 = 0;
    v70 = 2 - v69;
    v68 = 0;
    v58 = 1;
    while ( 1 )
    {
      v41 = v38 + 1;
      if ( v40 )
      {
        v60 = v41 == v68;
      }

      else if ( BN_is_bit_set(v9, v38 + 1) )
      {
        for ( i = 2 - v63 + v38; !BN_is_bit_set(v9, i); ++i )
        {
          ;
        }

        v44 = v38;
        if ( v38 < i )
        {
          v68 = i;
          v40 = 1;
          v60 = v41 == i;
        }
        else
        {
          v40 = 1;
          do
          {
            v45 = v44--;
            v40 *= 2;
            if ( BN_is_bit_set(v9, v45) )
            {
              ++v40;
            }
          }
          while ( v44 >= i );

          v46 = v40;
          v68 = i;
          if ( v40 )
          {
            v46 = 1;
          }

          if ( v41 != i )
          {
            v46 = 0;
          }

          v60 = v46;
        }
      }
      else
      {
        v60 = 0;
      }

      if ( !v39 )
      {
        if ( BN_is_bit_set(a5, v38 + 1) )
        {
          for ( j = v70 + v38; !BN_is_bit_set(a5, j); ++j )
          {
            ;
          }

          v48 = v38;
          if ( v38 < j )
          {
            v66 = j;
            v39 = 1;
          }
          else
          {
            v39 = 1;
            do
            {
              v49 = v48--;
              v39 *= 2;
              if ( BN_is_bit_set(a5, v49) )
              {
                ++v39;
              }
            }
            while ( v48 >= j );

            v66 = j;
          }
        }
      }

      if ( v60 )
      {
        if ( !BN_mod_mul_montgomery(v61, (unsigned int **)v61, (int)v73[v40 >> 1], v62, a7) )
        {
LABEL_xB784:
          v11 = a7;
          goto LABEL_xB550;
        }

        v58 = 0;
        v40 = 0;
      }

      v42 = v66 == v41;
      if ( !v39 )
      {
        v42 = 0;
      }

      if ( v42 )
      {
        if ( !BN_mod_mul_montgomery(v61, (unsigned int **)v61, (int)v74[v39 >> 1], v62, a7) )
        {
          goto LABEL_xB784;
        }

        if ( v38 == -1 )
        {
LABEL_xB7F4:
          v11 = a7;
          break;
        }

        v39 = 0;
        v58 = 0;
      }
      else
      {
        if ( v38 == -1 )
        {
          goto LABEL_xB7F4;
        }

        if ( v58 )
        {
          goto LABEL_xB6EC;
        }
      }

      if ( !BN_mod_mul_montgomery(v61, (unsigned int **)v61, (int)v61, v62, a7) )
      {
        goto LABEL_xB784;
      }

LABEL_xB6EC:
      --v38;
    }
  }

  v19 = BN_from_montgomery(a1, (void **)v61, v62, v11) != 0;

LABEL_xB552:
  if ( !a8 )
  {
LABEL_xB55A:
    BN_MONT_CTX_free((int)v62);
  }

LABEL_xB3E0:
  BN_CTX_end(v11);
  return v19;
}
