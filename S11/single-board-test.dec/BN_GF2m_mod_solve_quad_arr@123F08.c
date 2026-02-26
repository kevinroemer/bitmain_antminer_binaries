int __fastcall BN_GF2m_mod_solve_quad_arr(void **a1, void **a2, int *a3, int *a4)
{
  void **v7; // r7
  void **v8; // r6
  int v9; // r8
  int v10; // r1
  char *v11; // r12
  int v12; // r3
  char *v13; // r0
  int v14; // r2
  void **v15; // r0
  int v17; // r9
  void **v18; // r10
  int *v19; // r9
  int *v20; // r11
  int v21; // r1
  void **v22; // r7
  int v23; // r10
  int *v25; // [sp+10h] [bp-Ch]
  int v26; // [sp+14h] [bp-8h]

  if ( !*a3 )
  {
    v9 = 1;
    BN_set_word((int)a1, 0);
    return v9;
  }

  BN_CTX_start((int)a4);
  v7 = (void **)BN_CTX_get(a4);
  v8 = (void **)BN_CTX_get(a4);
  v9 = (int)BN_CTX_get(a4);
  if ( v9 )
  {
    if ( *a3 )
    {
      if ( v7 != a2 )
      {
        v10 = (int)a2[1];
        if ( v10 > (int)v7[2] )
        {
          v15 = (void **)bn_expand2((int)v7, v10);
          if ( !v15 )
          {
            goto LABEL_x3F7E;
          }

          v10 = (int)a2[1];
        }

        if ( v10 > 0 )
        {
          v11 = (char *)*v7;
          v12 = 0;
          v13 = (char *)*a2;
          v14 = 0;
          do
          {
            ++v14;
            *(_DWORD *)&v11[v12] = *(_DWORD *)&v13[v12];
            v12 += 4;
            v10 = (int)a2[1];
          }
          while ( v14 < v10 );
        }

        v7[1] = (void *)v10;
      }

      v15 = (void **)BN_GF2m_mod_arr_part_0((int)v7, a3);
      if ( !v15 )
      {
LABEL_x3F7E:
        v9 = (int)v15;
        goto LABEL_x3F80;
      }
    }
    else
    {
      BN_set_word((int)v7, 0);
    }

    if ( !v7[1] )
    {
      v9 = 1;
      BN_set_word((int)a1, 0);
      goto LABEL_x3F80;
    }

    if ( (*a3 & 1) != 0 )
    {
      v15 = BN_copy(v8, v7);
      if ( !v15 )
      {
        goto LABEL_x3F7E;
      }

      if ( *a3 > 2 )
      {
        v17 = 1;
        while ( 1 )
        {
          ++v17;
          if ( !BN_GF2m_mod_sqr_arr((int *)v8, (int *)v8, a3, a4) )
          {
            break;
          }

          if ( !BN_GF2m_mod_sqr_arr((int *)v8, (int *)v8, a3, a4) )
          {
            goto LABEL_x406C;
          }

          v15 = (void **)BN_GF2m_add((int *)v8, (int *)v8, (int *)v7);
          if ( !v15 )
          {
            goto LABEL_x3F7E;
          }

          if ( v17 > (*a3 - 1) / 2 )
          {
            goto LABEL_x402E;
          }
        }

        v9 = 0;
        goto LABEL_x3F80;
      }

LABEL_x402E:
      v15 = (void **)BN_GF2m_mod_sqr_arr((int *)v9, (int *)v8, a3, a4);
      if ( !v15 )
      {
        goto LABEL_x3F7E;
      }

      v15 = (void **)BN_GF2m_add((int *)v9, (int *)v8, (int *)v9);
      if ( !v15 )
      {
        goto LABEL_x3F7E;
      }

      if ( !BN_ucmp((int *)v9, (int *)v7) )
      {
        v9 = BN_copy(a1, v8) != nullptr;
        goto LABEL_x3F80;
      }

      ERR_put_error(3, 135, 116, (int)"bn_gf2m.c", 1196);
    }
    else
    {
      v18 = (void **)BN_CTX_get(a4);
      v19 = BN_CTX_get(a4);
      v20 = BN_CTX_get(a4);
      if ( v20 )
      {
        v21 = *a3;
        v25 = (int *)v7;
        v22 = v18;
        v26 = 50;
        while ( 1 )
        {
          v15 = (void **)BN_rand((int)v22, v21, 0, 0);
          if ( !v15 )
          {
            goto LABEL_x3F7E;
          }

          if ( *a3 )
          {
            v15 = (void **)BN_GF2m_mod_arr_part_0((int)v22, a3);
            if ( !v15 )
            {
              goto LABEL_x3F7E;
            }
          }
          else
          {
            BN_set_word((int)v22, 0);
          }

          BN_set_word((int)v8, 0);
          v15 = BN_copy((void **)v9, v22);
          if ( !v15 )
          {
            goto LABEL_x3F7E;
          }

          v21 = *a3;
          if ( *a3 > 1 )
          {
            v23 = 1;
            do
            {
              ++v23;
              if ( !BN_GF2m_mod_sqr_arr((int *)v8, (int *)v8, a3, a4)
                || !BN_GF2m_mod_sqr_arr(v19, (int *)v9, a3, a4)
                || !BN_GF2m_mod_mul_arr(v20, v19, v25, a3, a4)
                || !BN_GF2m_add((int *)v8, (int *)v8, v20) )
              {
                goto LABEL_x406C;
              }

              v15 = (void **)BN_GF2m_add((int *)v9, v19, (int *)v22);
              if ( !v15 )
              {
                goto LABEL_x3F7E;
              }

              v21 = *a3;
            }
            while ( *a3 > v23 );
          }

          if ( *(_DWORD *)(v9 + 4) )
          {
            v7 = (void **)v25;
            goto LABEL_x402E;
          }

          if ( !--v26 )
          {
            v9 = 0;
            ERR_put_error(3, 135, 113, (int)"bn_gf2m.c", 1186);
            goto LABEL_x3F80;
          }
        }
      }
    }

LABEL_x406C:
    v9 = 0;
  }

LABEL_x3F80:
  BN_CTX_end(a4);
  return v9;
}
