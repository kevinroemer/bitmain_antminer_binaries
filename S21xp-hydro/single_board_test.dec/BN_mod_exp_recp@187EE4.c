int __fastcall BN_mod_exp_recp(int a1, int a2, _DWORD *a3, int a4, int *a5)
{
  int *v8; // r4
  int v9; // r6
  void **v10; // r8
  _DWORD *v11; // r0
  _DWORD *v12; // r7
  int v13; // r7
  int v14; // r9
  _DWORD *v15; // r11
  _DWORD *v16; // r0
  int v17; // r1
  int v18; // r6
  int v19; // r8
  int v20; // r1
  int v21; // r9
  int v22; // r7
  int v23; // r4
  int is_bit_set; // r0
  int v25; // r2
  bool v26; // zf
  int v27; // r9
  int v28; // r5
  int *v31; // [sp+8h] [bp-CCh]
  int v32; // [sp+Ch] [bp-C8h]
  int v33; // [sp+10h] [bp-C4h]
  int i; // [sp+14h] [bp-C0h]
  _BYTE v35[52]; // [sp+1Ch] [bp-B8h] BYREF
  _DWORD v36[33]; // [sp+50h] [bp-84h] BYREF

  v8 = a5;
  if ( (a3[4] & 4) != 0 )
  {
    ERR_put_error(3, 125, 66, (int)"bn_exp.c", 286);
    return -1;
  }

  v9 = BN_num_bits(a3);
  if ( !v9 )
  {
    return BN_set_word(a1, 1);
  }

  BN_CTX_start((int)a5);
  v10 = (void **)BN_CTX_get(a5);
  v11 = BN_CTX_get(a5);
  v12 = v11;
  v36[0] = v11;
  if ( !v10 || !v11 )
  {
    goto LABEL_x8808C;
  }

  BN_RECP_CTX_init(v35);
  if ( *(_DWORD *)(a4 + 12) )
  {
    if ( !BN_copy(v10, (void **)a4) )
    {
      goto LABEL_x8808C;
    }

    v10[3] = nullptr;
    if ( BN_RECP_CTX_set(v35, v10, a5) <= 0 )
    {
      goto LABEL_x8808C;
    }
  }

  else if ( BN_RECP_CTX_set(v35, a4, a5) <= 0 )
  {
    goto LABEL_x8808C;
  }

  if ( BN_nnmod(v12, a2, a4, a5) )
  {
    if ( !v12[1] )
    {
      v28 = 1;
      BN_set_word(a1, 0);
      goto LABEL_x8808E;
    }

    if ( v9 < 672 )
    {
      if ( v9 > 239 )
      {
        v33 = 5;
      }

      else if ( v9 > 79 )
      {
        v33 = 4;
      }
      else
      {
        if ( v9 <= 23 )
        {
          v33 = 1;

LABEL_x87FCA:
          if ( BN_set_word(a1, 1) )
          {
            v32 = v9 - 1;
            v17 = v9 - 1;
            v18 = a1;
            for ( i = 1; ; i = 0 )
            {
              while ( !BN_is_bit_set(a3, v17) )
              {
                if ( !i && !BN_mod_mul_reciprocal(v18, v18, v18, v35, v8) )
                {
                  goto LABEL_x8808C;
                }

                if ( !v32 )
                {
LABEL_x8811C:
                  v28 = 1;
                  goto LABEL_x8808E;
                }

                v17 = --v32;
              }

              if ( v33 == 1 )
              {
                v19 = 1;
                v22 = 0;
              }
              else
              {
                v19 = 1;
                v20 = v32 - 1;
                if ( v32 - 1 < 0 )
                {
                  v22 = 0;
                }
                else
                {
                  v31 = v8;
                  v21 = v32 - 2;
                  v22 = 0;
                  v23 = 1;
                  do
                  {
                    is_bit_set = BN_is_bit_set(a3, v20);
                    v20 = v21;
                    v25 = v19 << (v23 - v22);
                    if ( is_bit_set )
                    {
                      v22 = v23;
                      v19 = v25 | 1;
                    }

                    v26 = v21 == v32 - v33;
                    ++v23;
                    --v21;
                  }
                  while ( !v26 && v21 != -2 );

                  v8 = v31;
                }
              }

              if ( !i )
              {
                break;
              }

LABEL_x8805A:
              if ( !BN_mod_mul_reciprocal(v18, v18, v36[v19 >> 1], v35, v8) )
              {
                goto LABEL_x8808C;
              }

              v32 += ~v22;
              if ( v32 < 0 )
              {
                goto LABEL_x8811C;
              }

              v17 = v32;
            }

            v27 = 0;
            while ( 1 )
            {
              ++v27;
              if ( !BN_mod_mul_reciprocal(v18, v18, v18, v35, v8) )
              {
                break;
              }

              if ( v22 < v27 )
              {
                goto LABEL_x8805A;
              }
            }
          }

          goto LABEL_x8808C;
        }

        v33 = 3;
      }
    }
    else
    {
      v33 = 6;
    }

    if ( BN_mod_mul_reciprocal(v10, v12, v12, v35, a5) )
    {
      v13 = 1;
      v14 = 1 << (v33 - 1);
      if ( v14 > 1 )
      {
        v15 = v36;
        while ( 1 )
        {
          ++v13;
          v16 = BN_CTX_get(a5);
          v15[1] = v16;
          ++v15;
          if ( !v16 || !BN_mod_mul_reciprocal(v16, *(v15 - 1), v10, v35, a5) )
          {
            goto LABEL_x8808C;
          }

          if ( v13 == v14 )
          {
            goto LABEL_x87FCA;
          }
        }
      }

      goto LABEL_x87FCA;
    }
  }

LABEL_x8808C:
  v28 = 0;

LABEL_x8808E:
  BN_CTX_end(v8);
  BN_RECP_CTX_free(v35);
  return v28;
}
