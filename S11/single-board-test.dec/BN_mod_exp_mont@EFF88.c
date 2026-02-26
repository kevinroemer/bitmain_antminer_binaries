int __fastcall BN_mod_exp_mont(int a1, int *a2, _DWORD *a3, int *a4, int *a5, int a6)
{
  _DWORD *v6; // r5
  int v10; // r8
  _BOOL4 v11; // r4
  int v13; // r7
  _DWORD *v14; // r11
  int *v15; // r0
  int *v16; // r12
  bool v17; // zf
  int v18; // r0
  int *v19; // r12
  int v20; // r0
  int v21; // r7
  _DWORD *v22; // r5
  _DWORD *v23; // r0
  int v24; // r9
  _DWORD *v25; // lr
  _UNKNOWN **v26; // r0
  int v27; // r1
  int v28; // r9
  int v29; // r1
  int v30; // r10
  int v31; // r8
  int v32; // r7
  int is_bit_set; // r0
  int v34; // r3
  int v35; // r11
  int v36; // r0
  int v37; // r0
  _DWORD *v38; // r2
  _DWORD *v39; // r2
  _DWORD *v40; // r3
  int v41; // r4
  int v42; // r0
  int v43; // r1
  int v44; // r0
  int v45; // r3
  _DWORD *v46; // lr
  bool v47; // cc
  _DWORD *v48; // r11
  int v49; // r3
  int *v51; // [sp+8h] [bp-A4h]
  int *v52; // [sp+8h] [bp-A4h]
  int *v53; // [sp+8h] [bp-A4h]
  _DWORD *v54; // [sp+Ch] [bp-A0h]
  int v55; // [sp+10h] [bp-9Ch]
  int v56; // [sp+14h] [bp-98h]
  _DWORD *v57; // [sp+14h] [bp-98h]
  int v58; // [sp+18h] [bp-94h]
  int v59; // [sp+1Ch] [bp-90h]
  int v60; // [sp+20h] [bp-8Ch]
  _DWORD *v61; // [sp+24h] [bp-88h]
  _DWORD v62[33]; // [sp+28h] [bp-84h] BYREF

  v6 = a3;
  v10 = a6;
  if ( (a3[4] & 4) != 0 )
  {
    return BN_mod_exp_mont_consttime(a1, a2, a3, a4, a5, a6);
  }

  if ( a4[1] <= 0 || (*(_DWORD *)*a4 & 1) == 0 )
  {
    v11 = 0;
    ERR_put_error(3, 109, 102, (int)"bn_exp.c", 422);
    return v11;
  }

  v13 = BN_num_bits(a3);
  if ( v13 )
  {
    BN_CTX_start((int)a5);
    v14 = BN_CTX_get(a5);
    v54 = BN_CTX_get(a5);
    v15 = BN_CTX_get(a5);
    v16 = v15;
    v62[0] = v15;
    v17 = v14 == nullptr;
    if ( v14 )
    {
      v17 = v54 == nullptr;
    }

    if ( !v17 && v15 )
    {
      if ( a6 )
      {
        v55 = a6;
        goto LABEL_xF0016;
      }

      v53 = v15;
      v36 = BN_MONT_CTX_new();
      v55 = v36;
      if ( v36 )
      {
        v37 = BN_MONT_CTX_set(v36, a4, a5);
        v16 = v53;
        if ( !v37 )
        {
          v11 = 0;
          goto LABEL_xF004C;
        }

LABEL_xF0016:
        if ( a2[3] || (v51 = v16, v18 = BN_ucmp(a2, a4), v16 = v51, v18 >= 0) )
        {
          v52 = v16;
          v20 = BN_nnmod(v16, a2, a4, a5);
          v19 = v52;
          if ( !v20 )
          {
            goto LABEL_xF0084;
          }
        }
        else
        {
          v19 = a2;
        }

        if ( !v19[1] )
        {
          v11 = 1;
          BN_set_word(a1, 0);
          goto LABEL_xF0046;
        }

        if ( !BN_mod_mul_montgomery(v62[0], v19, v55 + 4) )
        {
LABEL_xF0084:
          v11 = 0;

LABEL_xF0046:
          if ( v10 )
          {
LABEL_xF008A:
            BN_CTX_end(a5);
            return v11;
          }

LABEL_xF004C:
          BN_MONT_CTX_free(v55);
          goto LABEL_xF008A;
        }

        if ( v13 >= 672 )
        {
          v58 = 6;
        }

        else if ( v13 > 239 )
        {
          v58 = 5;
        }

        else if ( v13 > 79 )
        {
          v58 = 4;
        }
        else
        {
          if ( v13 <= 23 )
          {
            v58 = 1;
            goto LABEL_xF013C;
          }

          v58 = 3;
        }

        if ( !BN_mod_mul_montgomery(v14, v62[0], v62[0]) )
        {
          goto LABEL_xF0084;
        }

        if ( 1 << (v58 - 1) > 1 )
        {
          v60 = v13;
          v21 = 1;
          v61 = v6;
          v22 = v62;
          while ( 1 )
          {
            ++v21;
            v23 = BN_CTX_get(a5);
            v22[1] = v23;
            ++v22;
            if ( !v23 || !BN_mod_mul_montgomery(v23, *(v22 - 1), v14) )
            {
              goto LABEL_xF0084;
            }

            if ( v21 == 1 << (v58 - 1) )
            {
              v13 = v60;
              v6 = v61;
              break;
            }
          }
        }

LABEL_xF013C:
        v24 = a4[1];
        v25 = (_DWORD *)*a4;
        if ( *(int *)(*a4 + 4 * (v24 - 1)) >= 0 )
        {
          v26 = BN_value_one();
          if ( BN_mod_mul_montgomery(v54, v26, v55 + 4) )
          {
            goto LABEL_xF016C;
          }

          goto LABEL_xF0084;
        }

        v38 = v54;
        if ( v24 > v54[2] )
        {
          if ( !bn_expand2((int)v54, a4[1]) )
          {
            goto LABEL_xF0084;
          }

          v25 = (_DWORD *)*a4;
          v38 = v54;
        }

        v57 = (_DWORD *)*v38;
        *(_DWORD *)*v38 = -*v25;
        if ( v24 <= 1 )
        {
          v54[1] = v24;
          if ( v24 <= 0 )
          {
            goto LABEL_xF016C;
          }
        }
        else
        {
          if ( v24 <= 9 )
          {
            v41 = 1;
            v43 = 2;
          }
          else
          {
            v39 = v57;
            v40 = v25 + 24;
            v41 = 1;
            do
            {
              v42 = *(v40 - 23);
              v41 += 8;
              v43 = v41 + 1;
              __pld(v40);
              v39[1] = ~v42;
              v39[2] = ~*(v40 - 22);
              v39[3] = ~*(v40 - 21);
              v39[4] = ~*(v40 - 20);
              v39[5] = ~*(v40 - 19);
              v39[6] = ~*(v40 - 18);
              v39[7] = ~*(v40 - 17);
              v44 = *(v40 - 16);
              v40 += 8;
              v39[8] = ~v44;
              v39 += 8;
            }
            while ( v24 - 7 > v41 + 1 );
          }

          v45 = 0;
          v46 = &v25[v41];
          do
          {
            v47 = v24 <= v43++;
            v57[v41 + v45] = ~v46[v45];
            ++v45;
          }
          while ( !v47 );

          v54[1] = v24;
        }

        v48 = &v57[v24 - 1];
        v49 = v24;
        do
        {
          if ( *v48-- )
          {
            break;
          }

          --v49;
        }
        while ( v49 );

        v54[1] = v49;

LABEL_xF016C:
        v27 = v13 - 1;
        v56 = v13 - 1;
        v59 = 1;
        v61 = (_DWORD *)a1;
        while ( 1 )
        {
          while ( !BN_is_bit_set(v6, v27) )
          {
            if ( !v59 && !BN_mod_mul_montgomery(v54, v54, v54) )
            {
              goto LABEL_xF0382;
            }

            if ( !v56 )
            {
              goto LABEL_xF026A;
            }

            v27 = --v56;
          }

          if ( v58 == 1 )
          {
            v28 = 1;
            v32 = 0;
          }
          else
          {
            v28 = 1;
            v29 = v56 - 1;
            if ( v56 - 1 < 0 )
            {
              v32 = 0;
            }
            else
            {
              v30 = v56 - 2;
              v31 = 1;
              v32 = 0;
              do
              {
                is_bit_set = BN_is_bit_set(v6, v29);
                v29 = v30;
                v34 = v28 << (v31 - v32);
                if ( is_bit_set )
                {
                  v32 = v31;
                  v28 = v34 | 1;
                }

                v17 = v30 == v56 - v58;
                ++v31;
                --v30;
              }
              while ( !v17 && v30 != -2 );
            }
          }

          if ( !v59 )
          {
            break;
          }

LABEL_xF01FC:
          if ( !BN_mod_mul_montgomery(v54, v54, v62[v28 >> 1]) )
          {
            goto LABEL_xF0382;
          }

          v56 += ~v32;
          if ( v56 < 0 )
          {
LABEL_xF026A:
            v10 = a6;
            v11 = BN_from_montgomery(v61, v54, v55, a5) != 0;
            goto LABEL_xF0046;
          }

          v27 = v56;
          v59 = 0;
        }

        v35 = 0;
        while ( 1 )
        {
          ++v35;
          if ( !BN_mod_mul_montgomery(v54, v54, v54) )
          {
            break;
          }

          if ( v32 < v35 )
          {
            goto LABEL_xF01FC;
          }
        }

LABEL_xF0382:
        v10 = a6;
        goto LABEL_xF0084;
      }
    }

    v11 = 0;
    goto LABEL_xF008A;
  }

  return BN_set_word(a1, 1);
}
