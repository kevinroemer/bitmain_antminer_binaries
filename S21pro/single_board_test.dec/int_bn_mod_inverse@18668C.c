int __fastcall int_bn_mod_inverse(int a1, int a2, int *a3, int ***a4, _DWORD *a5)
{
  int **v7; // r1
  int *v8; // r4
  int **v9; // r1
  int **v10; // r5
  int **v11; // r1
  int **v12; // r7
  int **v13; // r1
  int **v14; // r11
  int **v15; // r1
  int **v16; // r9
  int **v17; // r1
  int **v18; // r6
  int **v19; // r1
  int *v20; // r3
  int v21; // r0
  int **v23; // r1
  int *v24; // r4
  int **v25; // r1
  int *v26; // r5
  int **v27; // r1
  int **v28; // r6
  int **v29; // r1
  int **v30; // r9
  int **v31; // r1
  int **v32; // r1
  int **v33; // r7
  int **v34; // r1
  int v35; // r11
  int *v36; // r8
  int v37; // r11
  int *v38; // r3
  int v39; // r10
  int v40; // r10
  int v41; // r0
  int v42; // r8
  int v43; // r8
  bool v44; // zf
  int v45; // [sp+Ch] [bp-30h]
  int **v46; // [sp+Ch] [bp-30h]
  int v49; // [sp+18h] [bp-24h]
  int **v50; // [sp+18h] [bp-24h]
  int ***v51; // [sp+18h] [bp-24h]
  int v52; // [sp+1Ch] [bp-20h]
  int v53[6]; // [sp+24h] [bp-18h] BYREF

  if ( BN_abs_is_word((int)a3, 1) || BN_is_zero((int)a3) )
  {
    *a5 = 1;
    return 0;
  }

  *a5 = 0;
  if ( BN_get_flags(a2, 4) || BN_get_flags((int)a3, 4) )
  {
    BN_CTX_start((int)a4);
    v8 = (int *)BN_CTX_get(a4, v7);
    v10 = BN_CTX_get(a4, v9);
    v12 = BN_CTX_get(a4, v11);
    v14 = BN_CTX_get(a4, v13);
    v16 = BN_CTX_get(a4, v15);
    v18 = BN_CTX_get(a4, v17);
    if ( BN_CTX_get(a4, v19) )
    {
      if ( a1 )
      {
        if ( !BN_set_word(v12, 1) )
        {
          goto LABEL_x682C;
        }

        BN_set_word(v18, 0);
        if ( !BN_copy((int)v10, a2) )
        {
          goto LABEL_x682C;
        }

        v49 = a1;
      }
      else
      {
        v49 = BN_new();
        if ( !v49 )
        {
          goto LABEL_x6812;
        }

        if ( !BN_set_word(v12, 1) )
        {
          goto LABEL_x6812;
        }

        BN_set_word(v18, 0);
        if ( !BN_copy((int)v10, a2) )
        {
          goto LABEL_x6812;
        }
      }

      if ( BN_copy((int)v8, (int)a3) )
      {
        if ( (v8[3] = 0, !v10[3]) && BN_ucmp((int *)v10, v8) < 0
          || (bn_init(v53), BN_with_flags(v53, (int *)v10, 4), BN_nnmod(v10, v53, v8, a4)) )
        {
          v45 = -1;
          while ( !BN_is_zero((int)v10) )
          {
            v45 = -v45;
            bn_init(v53);
            BN_with_flags(v53, v8, 4);
            if ( !BN_div(v14, v16, v53, v10, a4)
              || !BN_mul((int **)v8, v14, v12, (int)a4)
              || !BN_add(v8, v8, (int *)v18) )
            {
              goto LABEL_x680E;
            }

            v20 = v8;
            v8 = (int *)v10;
            v10 = v16;
            v16 = v18;
            v18 = v12;
            v12 = (int **)v20;
          }

          if ( v45 != -1 || BN_sub((int *)v18, a3, (int *)v18) )
          {
            if ( BN_is_one((int)v8) )
            {
              if ( v18[3] || BN_ucmp((int *)v18, a3) >= 0 )
              {
                if ( !BN_nnmod(v49, v18, a3, a4) )
                {
                  goto LABEL_x680E;
                }
              }

              else if ( !BN_copy(v49, (int)v18) )
              {
                goto LABEL_x680E;
              }

              *a5 = 0;
              goto LABEL_x6830;
            }

            *a5 = 1;
          }
        }
      }
    }
    else
    {
      v49 = 0;
    }

LABEL_x680E:
    if ( !a1 )
    {
LABEL_x6812:
      v21 = v49;
      v49 = 0;
      BN_free(v21);

LABEL_x6830:
      BN_CTX_end(a4);
      return v49;
    }

LABEL_x682C:
    v49 = 0;
    goto LABEL_x6830;
  }

  BN_CTX_start((int)a4);
  v24 = (int *)BN_CTX_get(a4, v23);
  v26 = (int *)BN_CTX_get(a4, v25);
  v28 = BN_CTX_get(a4, v27);
  v30 = BN_CTX_get(a4, v29);
  v50 = BN_CTX_get(a4, v31);
  v33 = BN_CTX_get(a4, v32);
  v46 = BN_CTX_get(a4, v34);
  if ( !v46 )
  {
    v35 = 0;
    goto LABEL_x69CC;
  }

  if ( a1 )
  {
    if ( !BN_set_word(v28, 1) )
    {
      goto LABEL_x68BA;
    }

    BN_set_word(v33, 0);
    if ( !BN_copy((int)v26, a2) )
    {
      goto LABEL_x68BA;
    }

    v35 = a1;
  }
  else
  {
    v35 = BN_new();
    if ( !v35 )
    {
      goto LABEL_x69D4;
    }

    if ( !BN_set_word(v28, 1) )
    {
      goto LABEL_x69D4;
    }

    BN_set_word(v33, 0);
    if ( !BN_copy((int)v26, a2) )
    {
      goto LABEL_x69D4;
    }
  }

  if ( !BN_copy((int)v24, (int)a3) )
  {
    goto LABEL_x69CC;
  }

  v24[3] = 0;
  if ( (v26[3] || BN_ucmp(v26, v24) >= 0) && !BN_nnmod(v26, v26, v24, a4) )
  {
    goto LABEL_x69CC;
  }

  if ( BN_is_odd((int)a3) && BN_num_bits(a3) <= 2048 )
  {
    while ( !BN_is_zero((int)v26) )
    {
      v42 = 0;
      while ( !BN_is_bit_set(v26, v42) )
      {
        ++v42;
        if ( BN_is_odd((int)v28) && !BN_uadd((int *)v28, (int *)v28, a3) || !BN_rshift1((int)v28, (int *)v28) )
        {
          goto LABEL_x69CC;
        }
      }

      if ( v42 && !BN_rshift(v26, v26, v42) )
      {
        goto LABEL_x69CC;
      }

      v43 = 0;
      while ( !BN_is_bit_set(v24, v43) )
      {
        ++v43;
        if ( BN_is_odd((int)v33) && !BN_uadd((int *)v33, (int *)v33, a3) || !BN_rshift1((int)v33, (int *)v33) )
        {
          goto LABEL_x69CC;
        }
      }

      if ( v43 && !BN_rshift(v24, v24, v43) )
      {
        goto LABEL_x69CC;
      }

      if ( BN_ucmp(v26, v24) < 0 )
      {
        if ( !BN_uadd((int *)v33, (int *)v33, (int *)v28) || !BN_usub(v24, v24, v26) )
        {
          goto LABEL_x69CC;
        }
      }

      else if ( !BN_uadd((int *)v28, (int *)v28, (int *)v33) || !BN_usub(v26, v26, v24) )
      {
        goto LABEL_x69CC;
      }
    }

    goto LABEL_x6C80;
  }

  v36 = (int *)v50;
  v52 = v35;
  v37 = -1;
  v51 = a4;
  while ( !BN_is_zero((int)v26) )
  {
    v39 = BN_num_bits(v24);
    if ( v39 == BN_num_bits(v26) )
    {
      goto LABEL_130;
    }

    v40 = BN_num_bits(v24);
    if ( v40 != BN_num_bits(v26) + 1 )
    {
      if ( !BN_div(v30, v36, v24, v26, v51) )
      {
        goto LABEL_x69C4;
      }

      goto LABEL_x6996;
    }

    if ( !BN_lshift1(v46, (int **)v26) )
    {
      goto LABEL_x69C4;
    }

    if ( BN_ucmp(v24, (int *)v46) < 0 )
    {
LABEL_130:
      if ( !BN_set_word(v30, 1) || !BN_sub(v36, v24, v26) )
      {
LABEL_x69C4:
        v35 = v52;
        a4 = v51;
        goto LABEL_x69CC;
      }
    }
    else
    {
      if ( !BN_sub(v36, v24, (int *)v46) || !BN_add((int *)v30, (int *)v46, v26) )
      {
        goto LABEL_x69C4;
      }

      if ( BN_ucmp(v24, (int *)v30) < 0 )
      {
        if ( !BN_set_word(v30, 2) )
        {
          goto LABEL_x69C4;
        }
      }

      else if ( !BN_set_word(v30, 3) || !BN_sub(v36, v36, v26) )
      {
        goto LABEL_x69C4;
      }
    }

LABEL_x6996:
    if ( BN_is_one((int)v30) )
    {
      if ( !BN_add(v24, (int *)v28, (int *)v33) )
      {
        goto LABEL_x69C4;
      }
    }
    else
    {
      if ( BN_is_word((int)v30, 2) )
      {
        if ( !BN_lshift1((int **)v24, v28) )
        {
          goto LABEL_x69C4;
        }
      }

      else if ( BN_is_word((int)v30, 4) )
      {
        if ( !BN_lshift((void **)v24, (int *)v28, 2) )
        {
          goto LABEL_x69C4;
        }
      }

      else if ( v30[1] == (int *)1 )
      {
        if ( !BN_copy((int)v24, (int)v28) || !BN_mul_word((int **)v24, **v30) )
        {
          goto LABEL_x69C4;
        }
      }

      else if ( !BN_mul((int **)v24, v30, v28, (int)v51) )
      {
        goto LABEL_x69C4;
      }

      if ( !BN_add(v24, v24, (int *)v33) )
      {
        goto LABEL_x69C4;
      }
    }

    v38 = v36;
    v37 = -v37;
    v36 = (int *)v33;
    v33 = v28;
    v28 = (int **)v24;
    v24 = v26;
    v26 = v38;
  }

  a4 = v51;
  v44 = v37 == -1;
  v35 = v52;
  if ( !v44 )
  {
    goto LABEL_x6C4C;
  }

LABEL_x6C80:
  if ( !BN_sub((int *)v33, a3, (int *)v33) )
  {
LABEL_x69CC:
    if ( !a1 )
    {
LABEL_x69D4:
      v41 = v35;
      v35 = 0;
      BN_free(v41);
      goto LABEL_x68BE;
    }

LABEL_x68BA:
    v35 = 0;
    goto LABEL_x68BE;
  }

LABEL_x6C4C:
  if ( !BN_is_one((int)v24) )
  {
    *a5 = 1;
    goto LABEL_x69CC;
  }

  if ( !v33[3] && BN_ucmp((int *)v33, a3) < 0 )
  {
    if ( BN_copy(v35, (int)v33) )
    {
      goto LABEL_x68BE;
    }

    goto LABEL_x69CC;
  }

  if ( !BN_nnmod(v35, v33, a3, a4) )
  {
    goto LABEL_x69CC;
  }

LABEL_x68BE:
  BN_CTX_end(a4);
  return v35;
}
