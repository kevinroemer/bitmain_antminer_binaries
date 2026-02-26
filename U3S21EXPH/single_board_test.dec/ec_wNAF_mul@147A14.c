int __fastcall ec_wNAF_mul(int a1, _DWORD *a2, __int64 a3, _DWORD **a4, int a5, int a6)
{
  _DWORD *v6; // r6
  int v7; // r5
  unsigned int v8; // r4
  int v11; // r3
  _BOOL4 v12; // r10
  int v14; // r3
  _DWORD **v15; // r2
  _DWORD *v16; // t1
  _DWORD *data; // r0
  int v18; // r11
  int v19; // r2
  unsigned int v20; // r2
  int v21; // r5
  _BYTE *v22; // r8
  int v23; // lr
  bool v24; // zf
  bool v25; // zf
  int v26; // r5
  _DWORD *v27; // r3
  _DWORD *v28; // r11
  int v29; // r7
  unsigned int v30; // r9
  unsigned int *v31; // r10
  int v32; // r1
  int v33; // lr
  int v34; // r0
  bool v35; // cc
  _DWORD *v36; // r0
  _BYTE *v37; // r0
  _DWORD *v38; // r0
  unsigned int v39; // r0
  unsigned __int8 **v40; // r5
  _BYTE *v41; // r11
  void *v42; // r0
  _BYTE *v43; // r4
  void *v44; // t1
  unsigned __int8 *v45; // r0
  unsigned __int8 **v46; // r4
  unsigned __int8 *v47; // t1
  _DWORD *v48; // r9
  int *v49; // r7
  int v50; // r3
  int v51; // r2
  int v52; // r11
  int v53; // r1
  unsigned int v54; // r3
  int v55; // r2
  unsigned int v56; // r3
  unsigned int v57; // r2
  unsigned __int8 **v58; // r0
  unsigned __int8 **v59; // r1
  _DWORD *v60; // r10
  int v61; // r3
  unsigned __int8 **v62; // r4
  unsigned int v63; // r6
  unsigned __int8 *v64; // r0
  unsigned int v65; // r0
  unsigned int v66; // r5
  unsigned int v67; // r0
  unsigned int v68; // r0
  _DWORD *v69; // r5
  unsigned int v70; // r10
  size_t v71; // r9
  _BYTE *v72; // r4
  int v73; // r0
  _BYTE *v74; // r0
  const void *v75; // r1
  size_t *v76; // r8
  unsigned int v77; // r6
  _DWORD **v78; // r3
  int v79; // r0
  unsigned int v80; // r4
  int v81; // r2
  unsigned int v82; // lr
  _DWORD *v83; // r12
  int affine; // r0
  int j; // r5
  int *v86; // r3
  int v87; // r6
  unsigned int v88; // r7
  _BOOL4 v89; // r5
  _BYTE *v90; // r10
  int *v91; // r8
  int v92; // r3
  int v93; // r2
  int v94; // r4
  unsigned int v95; // r2
  int v96; // r0
  int *v97; // r3
  int v98; // [sp+0h] [bp-64h]
  unsigned __int8 **v99; // [sp+Ch] [bp-58h]
  _BYTE *v100; // [sp+Ch] [bp-58h]
  int v101; // [sp+Ch] [bp-58h]
  unsigned __int8 **v102; // [sp+10h] [bp-54h]
  _BYTE *ptr; // [sp+14h] [bp-50h]
  _DWORD *v104; // [sp+18h] [bp-4Ch]
  _BYTE *v105; // [sp+18h] [bp-4Ch]
  _DWORD *i; // [sp+18h] [bp-4Ch]
  _BYTE *v107; // [sp+1Ch] [bp-48h]
  _DWORD *v108; // [sp+20h] [bp-44h]
  unsigned int *v109; // [sp+24h] [bp-40h]
  unsigned int v110; // [sp+28h] [bp-3Ch]
  void **v111; // [sp+2Ch] [bp-38h]
  int v112; // [sp+30h] [bp-34h]
  unsigned int v113; // [sp+30h] [bp-34h]
  unsigned int v114; // [sp+30h] [bp-34h]
  _DWORD *v115; // [sp+34h] [bp-30h]
  int v116; // [sp+38h] [bp-2Ch]
  int v117; // [sp+3Ch] [bp-28h]
  unsigned int v118; // [sp+40h] [bp-24h]
  int v119; // [sp+44h] [bp-20h]
  unsigned int v120; // [sp+48h] [bp-1Ch]
  int *v121; // [sp+4Ch] [bp-18h]
  _BYTE *v122; // [sp+4Ch] [bp-18h]
  _DWORD *v123; // [sp+50h] [bp-14h]
  unsigned int v124; // [sp+54h] [bp-10h]
  unsigned int v125; // [sp+5Ch] [bp-8h] BYREF

  v6 = (_DWORD *)a3;
  v7 = *(_DWORD *)a1;
  v8 = HIDWORD(a3);
  if ( *(_DWORD *)a1 != *a2 )
  {
    v11 = 360;

LABEL_x47A30:
    v12 = 0;
    ERR_put_error(16, 187, 101, "ec_mult.c", v11);
    return v12;
  }

  if ( !a3 )
  {
    return EC_POINT_set_to_infinity(a1, a2);
  }

  v14 = 0;
  if ( v8 )
  {
    if ( v7 != **a4 )
    {
LABEL_x47C76:
      v11 = 370;
      goto LABEL_x47A30;
    }

    v15 = a4;
    while ( ++v14 != v8 )
    {
      v16 = v15[1];
      ++v15;
      if ( v7 != *v16 )
      {
        goto LABEL_x47C76;
      }
    }
  }

  if ( a6 )
  {
    v111 = nullptr;
  }
  else
  {
    v111 = (void **)BN_CTX_new();
    if ( !v111 )
    {
      return 0;
    }
  }

  if ( !v6 )
  {
    v18 = 0;
    v116 = 0;
    v104 = nullptr;
    v19 = 0;
    v117 = 0;
    v112 = 0;
    v118 = 0;
    v115 = nullptr;
    goto LABEL_x47ACE;
  }

  v115 = (_DWORD *)EC_GROUP_get0_generator(a1);
  if ( !v115 )
  {
    v12 = 0;
    v51 = 113;
    v98 = 384;
    goto LABEL_x47D48;
  }

  data = EC_EX_DATA_get_data(
           *(_DWORD **)(a1 + 68),
           (int)ec_pre_comp_dup,
           (int)ec_pre_comp_free,
           (int)ec_pre_comp_clear_free);
  v104 = data;
  if ( !data )
  {
    v18 = 1;
    v117 = 0;
    v116 = 1;
    v19 = 1;
    v112 = 1;
    v118 = 0;
    goto LABEL_x47ACE;
  }

  if ( data[2] )
  {
    v18 = EC_POINT_cmp((int *)a1, v115, *(_DWORD **)data[4]);
    if ( v18 )
    {
      v18 = 1;
      v104 = nullptr;
      v19 = 1;
      v116 = 1;
      v112 = 1;
      v117 = 0;
      v118 = 0;
      goto LABEL_x47ACE;
    }

    v118 = v104[1];
    v65 = BN_num_bits(v6);
    v66 = v104[2];
    v117 = 1 << (v104[3] - 1);
    if ( v104[5] == v66 * v117 )
    {
      v67 = v65 / v118 + 1;
      v116 = 0;
      if ( v67 >= v66 )
      {
        v67 = v104[2];
      }

      v112 = v67;
      v19 = v67;
      goto LABEL_x47ACE;
    }

    v12 = 0;
    v98 = 415;
    v51 = 68;

LABEL_x47D48:
    v40 = nullptr;
    v107 = nullptr;
    v22 = nullptr;
    ERR_put_error(16, 187, v51, "ec_mult.c", v98);
    v41 = nullptr;
    v109 = nullptr;
    ptr = nullptr;
    goto LABEL_x47C04;
  }

  v18 = 1;
  v104 = nullptr;
  v19 = 1;
  v117 = 0;
  v118 = 0;
  v116 = 1;
  v112 = 1;

LABEL_x47ACE:
  v20 = v19 + v8;
  v21 = 4 * v20;
  v110 = v20;
  ptr = CRYPTO_malloc(4 * v20, (int)"ec_mult.c", 429);
  v109 = (unsigned int *)CRYPTO_malloc(v21, (int)"ec_mult.c", 430);
  v22 = CRYPTO_malloc(4 * (v110 + 1), (int)"ec_mult.c", 431);
  v107 = CRYPTO_malloc(v21, (int)"ec_mult.c", 433);
  if ( v22 )
  {
    *(_DWORD *)v22 = 0;
  }

  v24 = ptr == nullptr;
  if ( ptr )
  {
    v24 = v109 == nullptr;
  }

  if ( v24 )
  {
    goto LABEL_x47BEA;
  }

  v25 = v22 == nullptr;
  if ( v22 )
  {
    v25 = v107 == nullptr;
  }

  if ( v25 )
  {
LABEL_x47BEA:
    v12 = 0;
    v40 = nullptr;
    v41 = nullptr;
    ERR_put_error(16, 187, 65, "ec_mult.c", 440);
    goto LABEL_x47C04;
  }

  v26 = 0;
  v27 = (_DWORD *)(v18 + v8);
  v121 = (int *)a1;
  v28 = nullptr;
  v29 = 0;
  v123 = a2;
  v108 = v27;
  v30 = 0;
  v31 = v109;
  while ( 1 )
  {
    v38 = v108;
    if ( v28 == v108 )
    {
      break;
    }

    if ( v8 <= (unsigned int)v28 )
    {
      v38 = v6;
    }
    else
    {
      v23 = a5;
    }

    if ( v8 > (unsigned int)v28 )
    {
      v38 = *(_DWORD **)(v23 + v26);
    }

    v39 = BN_num_bits(v38);
    if ( v39 <= 1999 )
    {
      if ( v39 > 799 )
      {
        v32 = 5;
        v33 = 16;
        v34 = 5;
      }

      else if ( v39 >= 300 )
      {
        v32 = 4;
        v33 = 8;
        v34 = 4;
      }

      else if ( v39 > 69 )
      {
        v32 = 3;
        v33 = 4;
        v34 = 3;
      }

      else if ( v39 <= 19 )
      {
        v32 = 1;
        v33 = 1;
        v34 = 1;
      }
      else
      {
        v32 = 2;
        v33 = 2;
        v34 = 2;
      }
    }
    else
    {
      v32 = 6;
      v33 = 32;
      v34 = 6;
    }

    v35 = v8 > (unsigned int)v28;
    v29 += v33;
    if ( v8 > (unsigned int)v28 )
    {
      v33 = a5;
    }

    v28 = (_DWORD *)((char *)v28 + 1);
    *(_DWORD *)&ptr[v26] = v34;
    *(_DWORD *)&v22[v26 + 4] = 0;
    if ( v35 )
    {
      v36 = *(_DWORD **)(v33 + v26);
    }
    else
    {
      v36 = v6;
    }

    v37 = compute_wNAF(v36, v32, v31++);
    *(_DWORD *)&v22[v26] = v37;
    if ( !v37 )
    {
      v12 = 0;
      v40 = nullptr;
      v41 = nullptr;
      goto LABEL_x47C04;
    }

    v26 += 4;
    if ( v30 < *(v31 - 1) )
    {
      v30 = *(v31 - 1);
    }
  }

  v120 = v30;
  v119 = v29;
  v48 = v123;
  v49 = v121;
  if ( !v112 )
  {
    goto LABEL_x47DD8;
  }

  if ( !v104 )
  {
    if ( v116 != 1 )
    {
      v12 = 0;
      v40 = nullptr;
      ERR_put_error(16, 187, 68, "ec_mult.c", 470);
      v41 = nullptr;
      goto LABEL_x47C04;
    }

    goto LABEL_x47DD8;
  }

  v125 = 0;
  if ( v116 )
  {
    v50 = 479;

LABEL_x47D08:
    ERR_put_error(16, 187, 68, "ec_mult.c", v50);

LABEL_x47D16:
    v12 = 0;
    v40 = nullptr;
    v41 = nullptr;
    goto LABEL_x47C04;
  }

  v52 = v8;
  v53 = v104[3];
  *(_DWORD *)&ptr[4 * v8] = v53;
  v122 = compute_wNAF(v6, v53, &v125);
  if ( !v122 )
  {
    goto LABEL_x47D16;
  }

  v54 = v125;
  if ( v125 <= v120 )
  {
    v110 = v8 + 1;
    *(_DWORD *)&v22[4 * v8] = v122;
    *(_DWORD *)&v22[4 * v8 + 4] = 0;
    v55 = v104[4];
    v109[v8] = v54;
    v56 = v125;
    *(_DWORD *)&v107[4 * v8] = v55;
    v57 = v120;
    if ( v120 < v56 )
    {
      v57 = v56;
    }

    v120 = v57;
    goto LABEL_x47DD8;
  }

  if ( v125 < v118 * v112 )
  {
    v68 = (v125 - 1 + v118) / v118;
    if ( v68 > v104[2] )
    {
      v50 = 524;
      goto LABEL_x47D08;
    }

    v110 = v68 + v8;
  }

  v69 = (_DWORD *)v104[4];
  if ( v110 <= v8 )
  {
    goto LABEL_x48014;
  }

  v70 = v8;
  v124 = v8;
  v105 = v22;
  v71 = v120;
  v100 = &v22[v52 * 4];
  v72 = v122;
  do
  {
    v76 = &v109[v52];
    if ( v70 < v110 - 1 )
    {
      v109[v52] = v118;
      if ( v118 > v125 )
      {
        v22 = v105;
        v50 = 538;
        goto LABEL_x47D08;
      }

      v125 -= v118;
    }
    else
    {
      v109[v52] = v125;
    }

    ++v70;
    *((_DWORD *)v100 + 1) = 0;
    v100 += 4;
    v73 = *v76;
    __pld(&v69[4 * v117]);
    v74 = CRYPTO_malloc(v73, (int)"ec_mult.c", 550);
    v75 = v72;
    *(_DWORD *)&v105[v52 * 4] = v74;
    if ( !v74 )
    {
      v22 = v105;
      ERR_put_error(16, 187, 65, "ec_mult.c", 552);
      CRYPTO_free(v122);
      goto LABEL_x47D16;
    }

    v72 += v118;
    sub_4B2D8(v74, v75, *v76);
    if ( v71 < *v76 )
    {
      v71 = *v76;
    }

    if ( !*v69 )
    {
      v22 = v105;
      ERR_put_error(16, 187, 68, "ec_mult.c", 561);
      CRYPTO_free(v122);
      goto LABEL_x47D16;
    }

    *(_DWORD *)&v107[v52 * 4] = v69;
    ++v52;
    v69 += v117;
  }
  while ( v110 > v70 );

  v120 = v71;
  v22 = v105;
  v48 = v123;
  v8 = v124;

LABEL_x48014:
  CRYPTO_free(v122);

LABEL_x47DD8:
  v58 = (unsigned __int8 **)CRYPTO_malloc(4 * (v119 + 1), (int)"ec_mult.c", 579);
  v40 = v58;
  if ( !v58 )
  {
    ERR_put_error(16, 187, 65, "ec_mult.c", 581);
    v12 = 0;
    v41 = nullptr;
    goto LABEL_x47C04;
  }

  v59 = v58;
  v58[v119] = nullptr;
  v99 = &v58[v119];
  if ( v108 )
  {
    v60 = nullptr;
    v113 = v8;
    do
    {
      v61 = 1 << (*(_DWORD *)&ptr[4 * (_DWORD)v60] - 1);
      *(_DWORD *)&v107[4 * (_DWORD)v60] = v59;
      if ( v61 )
      {
        v62 = v59;
        v63 = 0;
        do
        {
          ++v63;
          v64 = EC_POINT_new(v49);
          *v62++ = v64;
          if ( !v64 )
          {
            v12 = 0;
            v41 = nullptr;
            goto LABEL_x47C04;
          }

          v59 = v62;
        }
        while ( 1 << (*(_DWORD *)&ptr[4 * (_DWORD)v60] - 1) > v63 );
      }

      v60 = (_DWORD *)((char *)v60 + 1);
    }
    while ( v108 != v60 );

    v8 = v113;
  }

  if ( v59 != v99 )
  {
    v12 = 0;
    ERR_put_error(16, 187, 68, "ec_mult.c", 598);
    v41 = nullptr;
    goto LABEL_x47C04;
  }

  v41 = EC_POINT_new(v49);
  if ( !v41 )
  {
    v12 = 0;
    goto LABEL_x47C04;
  }

  v77 = 0;
  for ( i = nullptr; i != v108; i = (_DWORD *)((char *)i + 1) )
  {
    v78 = *(_DWORD ***)&v107[v77];
    if ( (unsigned int)i >= v8 )
    {
      v79 = EC_POINT_copy(*v78, v115);
      if ( !v79 )
      {
        goto LABEL_x480D6;
      }
    }
    else
    {
      v79 = EC_POINT_copy(*v78, a4[v77 / 4]);
      if ( !v79 )
      {
        goto LABEL_x480D6;
      }
    }

    if ( *(_DWORD *)&ptr[v77] > 1u )
    {
      v79 = EC_POINT_dbl(v49, v41, **(_DWORD ***)&v107[v77]);
      if ( !v79 )
      {
        goto LABEL_x480D6;
      }

      if ( (unsigned int)(1 << (*(_DWORD *)&ptr[v77] - 1)) > 1 )
      {
        v114 = v8;
        v80 = 1;
        while ( 1 )
        {
          v81 = *(_DWORD *)&v107[v77];
          v82 = v80 - 1;
          v83 = *(_DWORD **)(v81 + 4 * v80++);
          v79 = EC_POINT_add(v49, v83, *(_DWORD **)(v81 + 4 * v82), v41);
          if ( !v79 )
          {
            break;
          }

          if ( 1 << (*(_DWORD *)&ptr[v77] - 1) <= v80 )
          {
            v8 = v114;
            goto LABEL_x480C0;
          }
        }

LABEL_x480D6:
        v12 = v79;
        goto LABEL_x47C04;
      }
    }

LABEL_x480C0:
    v77 += 4;
  }

  affine = EC_POINTs_make_affine(v49, v119, (_DWORD **)v40);
  if ( !affine )
  {
    goto LABEL_x481F4;
  }

  v12 = 1;
  v102 = v40;
  v101 = 0;
  for ( j = v120 - 1; ; --j )
  {
    if ( j < 0 )
    {
      v40 = v102;
      if ( v12 )
      {
        v12 = EC_POINT_set_to_infinity((int)v49, v48) != 0;
      }

      else if ( v101 )
      {
        v12 = EC_POINT_invert((int)v49, v48) != 0;
      }
      else
      {
        v12 = 1;
      }

      goto LABEL_x47C04;
    }

    if ( !v12 && !EC_POINT_dbl(v49, v48, v48) )
    {
LABEL_x481DE:
      v40 = v102;
      goto LABEL_x47C04;
    }

    if ( v110 )
    {
      break;
    }

LABEL_x481EC:
    ;
  }

  v86 = v49;
  v87 = 0;
  v88 = j;
  v89 = v12;
  v90 = v22;
  v91 = v86;
  while ( 2 )
  {
    v92 = 4 * v87;
    if ( v109[v87] <= v88 || (v93 = *(_DWORD *)&v90[4 * v87], v94 = *(char *)(v93 + v88), !*(_BYTE *)(v93 + v88)) )
    {
LABEL_x4819A:
      if ( ++v87 == v110 )
      {
        v97 = v91;
        v22 = v90;
        v12 = v89;
        j = v88;
        v49 = v97;
        goto LABEL_x481EC;
      }

      continue;
    }

    break;
  }

  v95 = (unsigned int)v94 >> 31;
  if ( v94 < 0 )
  {
    v94 = -v94;
  }

  if ( v95 != v101 )
  {
    if ( !v89 )
    {
      v96 = EC_POINT_invert((int)v91, v48);
      v92 = 4 * v87;
      if ( !v96 )
      {
LABEL_x481DA:
        v22 = v90;
        v12 = 0;
        goto LABEL_x481DE;
      }
    }

    v101 ^= 1u;
  }

  if ( !v89 )
  {
    if ( !EC_POINT_add(v91, v48, v48, *(_DWORD **)(*(_DWORD *)&v107[v92] + 4 * (v94 >> 1))) )
    {
      goto LABEL_x481DA;
    }

    goto LABEL_x4819A;
  }

  affine = EC_POINT_copy(v48, *(_DWORD **)(*(_DWORD *)&v107[v92] + 4 * (v94 >> 1)));
  if ( affine )
  {
    v89 = 0;
    goto LABEL_x4819A;
  }

  v40 = v102;
  v22 = v90;

LABEL_x481F4:
  v12 = affine;

LABEL_x47C04:
  if ( v111 )
  {
    BN_CTX_free(v111);
  }

  if ( v41 )
  {
    EC_POINT_free(v41);
  }

  if ( ptr )
  {
    CRYPTO_free(ptr);
  }

  if ( v109 )
  {
    CRYPTO_free(v109);
  }

  if ( v22 )
  {
    v42 = *(void **)v22;
    if ( *(_DWORD *)v22 )
    {
      v43 = v22;
      do
      {
        CRYPTO_free(v42);
        v44 = *((void **)v43 + 1);
        v43 += 4;
        v42 = v44;
      }
      while ( v44 );
    }

    CRYPTO_free(v22);
  }

  if ( v40 )
  {
    v45 = *v40;
    if ( *v40 )
    {
      v46 = v40;
      do
      {
        EC_POINT_clear_free(v45);
        v47 = v46[1];
        ++v46;
        v45 = v47;
      }
      while ( v47 );
    }

    CRYPTO_free(v40);
  }

  if ( v107 )
  {
    CRYPTO_free(v107);
  }

  return v12;
}
