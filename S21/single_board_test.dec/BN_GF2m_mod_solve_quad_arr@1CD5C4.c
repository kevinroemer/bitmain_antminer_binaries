int __fastcall BN_GF2m_mod_solve_quad_arr(int **a1, int *a2, int *a3, int ***a4)
{
  int **v6; // r11
  int **v8; // r1
  int *v9; // r8
  int **v10; // r1
  int **v11; // r6
  int **v12; // r1
  int *v13; // r7
  _BOOL4 v14; // r9
  int **v16; // r1
  int **v17; // r1
  int **v18; // r10
  int **v19; // r1
  int **v20; // r0
  int *v21; // r9
  int *v22; // r11
  int v23; // r8
  int v24; // r9
  _BOOL4 is_zero; // r0
  bool v26; // zf
  int v27; // r0
  int **v28; // [sp+Ch] [bp-10h]
  int **v29; // [sp+10h] [bp-Ch]
  int **v30; // [sp+10h] [bp-Ch]
  int v31; // [sp+14h] [bp-8h]

  if ( *a3 )
  {
    v6 = a1;
    BN_CTX_start((int)a4);
    v9 = (int *)BN_CTX_get(a4, v8);
    v11 = BN_CTX_get(a4, v10);
    v13 = (int *)BN_CTX_get(a4, v12);
    if ( v13 && BN_GF2m_mod_arr((int)v9, a2, a3) )
    {
      if ( BN_is_zero((int)v9) )
      {
        BN_set_word(v6, 0);
        v14 = 1;
        goto LABEL_xD606;
      }

      if ( (*a3 & 1) != 0 )
      {
        if ( BN_copy((int)v11, (int)v9) )
        {
          if ( *a3 <= 2 )
          {
LABEL_xD768:
            if ( BN_GF2m_mod_sqr_arr((int)v13, v11, a3, a4) && BN_GF2m_add(v13, (int *)v11, v13) )
            {
              if ( !BN_ucmp(v13, v9) )
              {
                v14 = BN_copy((int)v6, (int)v11) != 0;
                goto LABEL_xD606;
              }

              ERR_put_error(3, 135, 116, (int)"crypto/bn/bn_gf2m.c", 1066);
            }
          }
          else
          {
            v24 = 1;
            while ( 1 )
            {
              ++v24;
              if ( !BN_GF2m_mod_sqr_arr((int)v11, v11, a3, a4)
                || !BN_GF2m_mod_sqr_arr((int)v11, v11, a3, a4)
                || !BN_GF2m_add((int *)v11, (int *)v11, v9) )
              {
                break;
              }

              if ( v24 > (*a3 - 1) / 2 )
              {
                goto LABEL_xD768;
              }
            }
          }
        }
      }
      else
      {
        v29 = BN_CTX_get(a4, v16);
        v18 = BN_CTX_get(a4, v17);
        v20 = BN_CTX_get(a4, v19);
        if ( v20 )
        {
          v31 = 0;
          v21 = (int *)v29;
          v30 = v6;
          v22 = (int *)v20;
          v28 = (int **)v9;
          while ( BN_priv_rand((int **)v21, *a3, 0, 0) )
          {
            if ( !BN_GF2m_mod_arr((int)v21, v21, a3) )
            {
              break;
            }

            BN_set_word(v11, 0);
            if ( !BN_copy((int)v13, (int)v21) )
            {
              break;
            }

            if ( *a3 > 1 )
            {
              v23 = 1;
              do
              {
                ++v23;
                if ( !BN_GF2m_mod_sqr_arr((int)v11, v11, a3, a4)
                  || !BN_GF2m_mod_sqr_arr((int)v18, v13, a3, a4)
                  || !BN_GF2m_mod_mul_arr((int)v22, v18, v28, a3, a4)
                  || !BN_GF2m_add((int *)v11, (int *)v11, v22)
                  || !BN_GF2m_add(v13, (int *)v18, v21) )
                {
                  goto LABEL_xD602;
                }
              }
              while ( v23 < *a3 );
            }

            ++v31;
            is_zero = BN_is_zero((int)v13);
            v26 = v31 == 50;
            if ( v31 != 50 )
            {
              v26 = !is_zero;
            }

            v27 = !v26;
            if ( v26 )
            {
              v14 = v27;
              v9 = (int *)v28;
              v6 = v30;
              if ( !BN_is_zero((int)v13) )
              {
                goto LABEL_xD768;
              }

              ERR_put_error(3, 135, 113, (int)"crypto/bn/bn_gf2m.c", 1056);
              goto LABEL_xD606;
            }
          }
        }
      }
    }

LABEL_xD602:
    v14 = 0;

LABEL_xD606:
    BN_CTX_end(a4);
    return v14;
  }

  BN_set_word(a1, 0);
  return 1;
}
