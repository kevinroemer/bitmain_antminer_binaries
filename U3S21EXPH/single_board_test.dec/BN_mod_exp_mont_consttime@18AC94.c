int __fastcall BN_mod_exp_mont_consttime(int a1, int *a2, _DWORD *a3, int *a4, int *a5, int a6)
{
  _DWORD *v8; // r3
  int v9; // r9
  int v10; // r4
  int v11; // r11
  int v12; // r6
  int v13; // r0
  int v14; // r3
  signed int v15; // r3
  unsigned __int8 *v16; // r10
  _DWORD *v17; // r12
  int v18; // r2
  int v19; // r4
  unsigned __int8 *v20; // lr
  int v21; // r1
  _UNKNOWN **v22; // r0
  int v23; // r0
  int v25; // r0
  unsigned int v26; // r0
  int v27; // r1
  unsigned __int8 *v28; // r0
  _DWORD *v29; // r2
  int v30; // r10
  int v31; // r3
  unsigned __int8 *v32; // r9
  int v33; // lr
  int v34; // r6
  int v35; // r1
  int v36; // r1
  int v37; // r3
  int v38; // r2
  _DWORD *v39; // r12
  unsigned __int8 *v40; // r3
  bool v41; // cc
  int v42; // r0
  int v43; // r0
  int v44; // r3
  int v45; // r2
  unsigned __int8 v46; // r1
  int v47; // r0
  int v48; // r0
  unsigned __int8 *v49; // r2
  int i; // r3
  unsigned __int8 v51; // r1
  int v52; // r0
  int v53; // r0
  unsigned __int8 *v54; // r2
  int j; // r3
  unsigned __int8 v56; // r1
  int v57; // r4
  int v58; // r11
  int v59; // r5
  int v60; // r8
  int v61; // r0
  int v62; // r2
  int v63; // r0
  int k; // r3
  unsigned __int8 v65; // r1
  int v66; // r11
  int v67; // r3
  _DWORD *v68; // r5
  int v69; // r8
  int v70; // r0
  int v71; // r4
  int v72; // r1
  int v73; // r2
  int v74; // r4
  int m; // r3
  unsigned __int8 v76; // r0
  int v77; // r3
  unsigned __int8 *v78; // r2
  int v79; // t1
  _DWORD *v80; // r9
  int v81; // r4
  int v82; // r10
  int v83; // r6
  int v84; // r5
  int v85; // r6
  int v86; // r3
  int v87; // r1
  unsigned __int8 *v88; // r0
  int v89; // r5
  int v90; // lr
  int ii; // r3
  unsigned __int8 v92; // r1
  int v93; // r3
  _DWORD *v94; // r2
  int *v96; // [sp+0h] [bp-8h]
  char v97; // [sp+8h] [bp+0h] BYREF
  int v98; // [sp+Ch] [bp+4h]
  unsigned __int8 *v99; // [sp+10h] [bp+8h]
  unsigned __int8 **v100; // [sp+14h] [bp+Ch]
  int v101; // [sp+18h] [bp+10h]
  int v102; // [sp+1Ch] [bp+14h]
  int *v103; // [sp+20h] [bp+18h]
  int v104; // [sp+24h] [bp+1Ch]
  int v105; // [sp+28h] [bp+20h]
  void *ptr; // [sp+2Ch] [bp+24h]
  int v107; // [sp+30h] [bp+28h]
  int v108; // [sp+34h] [bp+2Ch]
  _DWORD *v109; // [sp+38h] [bp+30h]
  size_t n; // [sp+3Ch] [bp+34h]
  unsigned __int8 *v111; // [sp+40h] [bp+38h] BYREF
  int v112; // [sp+44h] [bp+3Ch]
  int v113; // [sp+48h] [bp+40h]
  int v114; // [sp+4Ch] [bp+44h]
  int v115; // [sp+50h] [bp+48h]
  int v116; // [sp+54h] [bp+4Ch] BYREF
  int v117; // [sp+58h] [bp+50h]
  int v118; // [sp+5Ch] [bp+54h]
  int v119; // [sp+60h] [bp+58h]
  int v120; // [sp+64h] [bp+5Ch]

  v8 = (_DWORD *)*a4;
  v108 = a1;
  v109 = a3;
  v9 = a4[1];
  v10 = *v8 & 1;
  if ( !v10 )
  {
    ERR_put_error(3, 124, 102, (int)"bn_exp.c", 674);
    return v10;
  }

  v11 = BN_num_bits(a3);
  if ( !v11 )
  {
    return BN_set_word(v108, 1);
  }

  BN_CTX_start((int)a5);
  if ( a6 )
  {
    v105 = a6;
    goto LABEL_xACD6;
  }

  v25 = BN_MONT_CTX_new();
  v105 = v25;
  v10 = v25;
  if ( v25 )
  {
    if ( !BN_MONT_CTX_set(v25, a4, a5) )
    {
      v16 = nullptr;
      v10 = 0;
      n = 0;
      ptr = nullptr;

LABEL_xAE56:
      BN_MONT_CTX_free(v105);

LABEL_xADC2:
      if ( v16 )
      {
        OPENSSL_cleanse(v16, n);
        if ( ptr )
        {
          CRYPTO_free(ptr);
        }
      }

      goto LABEL_xADDA;
    }

LABEL_xACD6:
    if ( v11 <= 937 )
    {
      if ( v11 > 306 )
      {
        v12 = 32;
        v102 = 5;
        v13 = 32;
        v107 = 32;
      }

      else if ( v11 > 89 )
      {
        v12 = 16;
        v102 = 4;
        v13 = 16;
        v107 = 16;
      }

      else if ( v11 <= 22 )
      {
        v12 = 2;
        v102 = 1;
        v13 = 2;
        v107 = 2;
      }
      else
      {
        v12 = 8;
        v102 = 3;
        v13 = 8;
        v107 = 8;
      }
    }
    else
    {
      v12 = 64;
      v13 = 64;
      v102 = 6;
      v107 = 64;
    }

    v14 = 2 * v9;
    if ( v13 >= 2 * v9 )
    {
      v14 = v13;
    }

    v15 = 4 * (v14 + v13 * v9);
    n = v15;
    if ( v15 >= 3072 )
    {
      v26 = (unsigned int)CRYPTO_malloc(v15 + 64, (int)"bn_exp.c", 762);
      ptr = (void *)v26;
      if ( !v26 )
      {
        v16 = nullptr;
        v10 = 0;

LABEL_xADBA:
        if ( a6 )
        {
          goto LABEL_xADC2;
        }

        goto LABEL_xAE56;
      }

      v16 = (unsigned __int8 *)((v26 & 0xFFFFFFC0) + 64);
      memset(v16, 0, n);
    }
    else
    {
      ptr = nullptr;
      v16 = (unsigned __int8 *)(((unsigned int)&v97 & 0xFFFFFFC0) + 64);
      memset(v16, 0, v15);
    }

    v17 = (_DWORD *)*a4;
    v118 = v9;
    v104 = 4 * v9;
    v18 = 4 * v9 * v12;
    v19 = 2;
    v117 = 0;
    v112 = 0;
    v119 = 0;
    v20 = &v16[v18];
    v114 = 0;
    v113 = v9;
    v120 = 2;
    v115 = 2;
    v21 = v17[v9 - 1];
    v101 = 4 * (v9 - 1);
    v111 = &v16[v18];
    v116 = (int)&v16[4 * v9 + v18];
    if ( v21 < 0 )
    {
      *(_DWORD *)&v16[v18] = -*v17;
      if ( v9 > 1 )
      {
        v27 = v9 - 7;
        if ( v9 <= 9 )
        {
          v31 = 1;
        }
        else
        {
          v28 = &v16[v18];
          v103 = (int *)v16;
          v29 = v17 + 24;
          v30 = v9;
          v31 = 1;
          v32 = v20;
          v33 = v12;
          v34 = v27;
          do
          {
            v35 = *(v29 - 23);
            v31 += 8;
            v19 = v31 + 1;
            __pld(v29);
            *((_DWORD *)v28 + 1) = ~v35;
            *((_DWORD *)v28 + 2) = ~*(v29 - 22);
            *((_DWORD *)v28 + 3) = ~*(v29 - 21);
            *((_DWORD *)v28 + 4) = ~*(v29 - 20);
            *((_DWORD *)v28 + 5) = ~*(v29 - 19);
            *((_DWORD *)v28 + 6) = ~*(v29 - 18);
            *((_DWORD *)v28 + 7) = ~*(v29 - 17);
            v36 = *(v29 - 16);
            v29 += 8;
            *((_DWORD *)v28 + 8) = ~v36;
            v28 += 32;
          }
          while ( v34 > v31 + 1 );

          v12 = v33;
          v20 = v32;
          v9 = v30;
          v16 = (unsigned __int8 *)v103;
        }

        v37 = v31;
        v38 = 0;
        v39 = &v17[v37];
        v40 = &v20[v37 * 4];
        do
        {
          v41 = v9 <= v19++;
          *(_DWORD *)&v40[v38 * 4] = ~v39[v38];
          ++v38;
        }
        while ( !v41 );
      }

      v112 = v9;
    }
    else
    {
      v22 = BN_value_one();
      v96 = a5;
      v23 = BN_mod_mul_montgomery(&v111, v22, v105 + 4);
      if ( !v23 )
      {
        goto LABEL_xADB8;
      }
    }

    if ( a2[3] || BN_ucmp(a2, a4) >= 0 )
    {
      v103 = &v116;
      v23 = BN_div(0, (int)&v116, a2, a4, a5);
      if ( !v23 )
      {
        goto LABEL_xADB8;
      }

      v96 = a5;
      v23 = BN_mod_mul_montgomery(v103, v103, v105 + 4);
      if ( !v23 )
      {
        goto LABEL_xADB8;
      }
    }
    else
    {
      v103 = &v116;
      v96 = a5;
      v23 = BN_mod_mul_montgomery(&v116, a2, v105 + 4);
      if ( !v23 )
      {
        goto LABEL_xADB8;
      }
    }

    v42 = v112;
    if ( v112 >= v9 )
    {
      v42 = v9;
    }

    v43 = 4 * v42;
    if ( v43 )
    {
      v44 = 0;
      v45 = 0;
      do
      {
        v46 = v111[v44++];
        v16[v45] = v46;
        v45 += v12;
      }
      while ( v44 != v43 );
    }

    v47 = v117;
    if ( v117 >= v9 )
    {
      v47 = v9;
    }

    v48 = 4 * v47;
    if ( v48 )
    {
      v49 = v16;
      for ( i = 0; i != v48; ++i )
      {
        v51 = *(_BYTE *)(v116 + i);
        v49[1] = v51;
        v49 += v12;
      }
    }

    if ( v102 == 1 )
    {
      v66 = v11 - 1;
      v107 = 0;
      v100 = &v111;
    }
    else
    {
      v100 = &v111;
      v96 = a5;
      v23 = BN_mod_mul_montgomery(&v111, v103, v103);
      if ( !v23 )
      {
        goto LABEL_xADB8;
      }

      v52 = v112;
      if ( v112 >= v9 )
      {
        v52 = v9;
      }

      v53 = 4 * v52;
      if ( v53 )
      {
        v54 = v16;
        for ( j = 0; j != v53; ++j )
        {
          v56 = v111[j];
          v54[2] = v56;
          v54 += v12;
        }
      }

      if ( v107 > 3 )
      {
        v99 = (unsigned __int8 *)v11;
        v57 = 3;
        v58 = v107;
        v59 = (int)v100;
        v60 = (int)v103;
        while ( 1 )
        {
          v96 = a5;
          v23 = BN_mod_mul_montgomery(v59, v60, v59);
          if ( !v23 )
          {
            goto LABEL_xADB8;
          }

          v61 = v112;
          v62 = v57;
          if ( v112 >= v9 )
          {
            v61 = v9;
          }

          v63 = 4 * v61;
          if ( v63 )
          {
            for ( k = 0; k != v63; ++k )
            {
              v65 = v111[k];
              v16[v62] = v65;
              v62 += v12;
            }
          }

          if ( ++v57 == v58 )
          {
            v11 = (int)v99;
            break;
          }
        }
      }

      v66 = v11 - 1;
      v107 = v66 % v102;
      if ( v66 % v102 < 0 )
      {
        v67 = 0;
        goto LABEL_xB0A4;
      }
    }

    v68 = v109;
    v69 = v66;
    v70 = 0;
    v99 = (unsigned __int8 *)v12;
    v71 = v107 - v66;
    do
    {
      v72 = v69--;
      v70 = BN_is_bit_set(v68, v72) + 2 * v70;
    }
    while ( v71 + v69 >= 0 );

    v12 = (int)v99;
    v67 = v70;
    v66 = v66 - 1 - (v107 & ~(v107 >> 31));

LABEL_xB0A4:
    if ( v9 <= v113 || (v98 = v67, v23 = bn_expand2((int)v100, v9), v67 = v98, v23) )
    {
      v73 = v67;
      if ( v104 )
      {
        v74 = v104;
        for ( m = 0; m != v74; ++m )
        {
          v76 = v16[v73];
          v73 += v12;
          v111[m] = v76;
        }
      }

      v112 = v9;
      if ( v9 > 0 )
      {
        v77 = v9;
        v78 = &v111[v101];
        do
        {
          v79 = *(_DWORD *)v78;
          v78 -= 4;
          if ( v79 )
          {
            break;
          }

          --v77;
        }
        while ( v77 );

        v112 = v77;
      }

      if ( v66 < 0 )
      {
LABEL_xB194:
        v10 = BN_from_montgomery(v108, v100, v105, a5) != 0;
        goto LABEL_xADBA;
      }

      v107 = v9;
      v80 = v109;
      v81 = (int)v100;
      v99 = v16;
      v82 = v102;
      v102 = v12;
      while ( 2 )
      {
        v83 = 0;
        v84 = 0;
        do
        {
          v85 = 2 * v83;
          ++v84;
          v96 = a5;
          v86 = BN_mod_mul_montgomery(v81, v81, v81);
          v87 = v66;
          if ( !v86 )
          {
            v16 = v99;
            v10 = 0;
            goto LABEL_xADBA;
          }

          --v66;
          v83 = v85 + BN_is_bit_set(v80, v87);
        }
        while ( v82 > v84 );

        if ( v107 <= v118 || (v23 = bn_expand2((int)v103, v107)) != 0 )
        {
          if ( v104 )
          {
            v88 = v99;
            v89 = v104;
            v90 = v102;
            for ( ii = 0; ii != v89; ++ii )
            {
              v92 = v88[v83];
              v83 += v90;
              *(_BYTE *)(v116 + ii) = v92;
            }
          }

          v117 = v107;
          if ( v107 > 0 )
          {
            v93 = v107;
            v94 = (_DWORD *)(v116 + v101);
            do
            {
              if ( *v94-- )
              {
                break;
              }

              --v93;
            }
            while ( v93 );

            v117 = v93;
          }

          v96 = a5;
          v23 = BN_mod_mul_montgomery(v81, v81, v103);
          if ( v23 )
          {
            if ( v66 >= 0 )
            {
              continue;
            }

            v16 = v99;
            goto LABEL_xB194;
          }
        }

        break;
      }

      v16 = v99;
    }

LABEL_xADB8:
    v10 = v23;
    goto LABEL_xADBA;
  }

LABEL_xADDA:
  BN_CTX_end(a5);
  return v10;
}
