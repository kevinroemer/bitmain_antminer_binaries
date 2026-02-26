void **__fastcall BN_mod_inverse(void **a1, int a2, int a3, int a4)
{
  int *v5; // r6
  void **v6; // r4
  void **v7; // r7
  int *v8; // r8
  _DWORD *v9; // r10
  int *v10; // r9
  int v11; // r2
  void *v12; // r5
  unsigned int v13; // r3
  int v14; // r5
  int v15; // r5
  int v16; // r11
  int *v17; // r2
  void *v18; // r2
  unsigned int v19; // r3
  int v20; // r6
  void **v21; // r4
  void **v23; // r4
  void **v24; // r5
  int *v25; // r9
  unsigned int **v26; // r8
  unsigned int **v27; // r7
  int *v28; // r10
  int v29; // r7
  int v30; // r11
  int v31; // r6
  unsigned int *v32; // r3
  void **v33; // r1
  void **v34; // r2
  int v35; // r6
  unsigned int v36; // r3
  int v37; // r7
  _DWORD *v38; // [sp+8h] [bp-44h]
  int *v39; // [sp+8h] [bp-44h]
  int **v40; // [sp+8h] [bp-44h]
  int *v41; // [sp+Ch] [bp-40h]
  void **ptr; // [sp+10h] [bp-3Ch]
  void **v45; // [sp+1Ch] [bp-30h]
  int v46[4]; // [sp+20h] [bp-2Ch] BYREF
  unsigned int v47; // [sp+30h] [bp-1Ch]
  int v48[4]; // [sp+34h] [bp-18h] BYREF
  unsigned int v49; // [sp+44h] [bp-8h]

  v5 = (int *)a4;
  if ( (*(_DWORD *)(a2 + 16) & 4) != 0 || (*(_DWORD *)(a3 + 16) & 4) != 0 )
  {
    BN_CTX_start(a4);
    v6 = (void **)BN_CTX_get(v5);
    v7 = (void **)BN_CTX_get(v5);
    v8 = BN_CTX_get(v5);
    v9 = BN_CTX_get(v5);
    v38 = BN_CTX_get(v5);
    v10 = BN_CTX_get(v5);
    if ( !BN_CTX_get(v5) )
    {
      v45 = nullptr;
      goto LABEL_xDE14;
    }

    if ( a1 )
    {
      v45 = a1;
    }
    else
    {
      v45 = (void **)BN_new();
      if ( !v45 )
      {
        goto LABEL_xDEEC;
      }
    }

    BN_set_word((int)v8, 1);
    BN_set_word((int)v10, 0);
    if ( !BN_copy(v7, (void **)a2) || !BN_copy(v6, (void **)a3) )
    {
      goto LABEL_xDE14;
    }

    v6[3] = nullptr;
    v11 = (int)v7[3];
    if ( !v11 )
    {
      if ( BN_ucmp((int *)v7, (int *)v6) < 0 )
      {
LABEL_xDD8E:
        if ( v7[1] )
        {
          v15 = (int)v38;
          v16 = -1;
          v39 = v5;
          while ( 1 )
          {
            v16 = -v16;
            v46[1] = (int)v6[1];
            v18 = *v6;
            v19 = (unsigned int)v6[4] & 0xFFFFFFFE | v47 & 1 | 6;
            v46[2] = (int)v6[2];
            v20 = (int)v6[3];
            v46[0] = (int)v18;
            v47 = v19;
            v46[3] = v20;
            if ( !BN_div((int)v9, v15, v46, (int *)v7, v39) )
            {
              v5 = v39;
              goto LABEL_xDE14;
            }

            if ( !BN_mul(v6, (int)v9, (int)v8, v39) || !BN_add((unsigned int **)v6, (int *)v6, v10) )
            {
              v5 = v39;
              if ( a1 )
              {
                goto LABEL_xDE1A;
              }

              goto LABEL_xDEEC;
            }

            v17 = v10;
            v10 = v8;
            if ( !*(_DWORD *)(v15 + 4) )
            {
              break;
            }

            v8 = (int *)v6;
            v6 = v7;
            v7 = (void **)v15;
            v15 = (int)v17;
          }

          v5 = v39;
          if ( v16 == -1 )
          {
            goto LABEL_xE182;
          }

LABEL_xE062:
          if ( v7[1] != (void *)1 || *(_DWORD *)*v7 != 1 || v7[3] )
          {
            ERR_put_error(3, 139, 108, (int)"bn_gcd.c", 690);
            goto LABEL_xDE14;
          }

          if ( v8[3] || BN_ucmp(v8, (int *)a3) >= 0 )
          {
            if ( !BN_nnmod((int)v45, v8, (int *)a3, v5) )
            {
              goto LABEL_xDE14;
            }
          }

          else if ( !BN_copy(v45, (void **)v8) )
          {
            goto LABEL_xDE14;
          }

          v21 = v45;
          goto LABEL_xDE1C;
        }

        v8 = v10;
        v7 = v6;

LABEL_xE182:
        if ( BN_sub((unsigned int **)v8, a3, (int)v8) )
        {
          goto LABEL_xE062;
        }

LABEL_xDE14:
        if ( a1 )
        {
          goto LABEL_xDE1A;
        }

LABEL_xDEEC:
        v21 = nullptr;
        BN_free(v45);
        goto LABEL_xDE1C;
      }

      v11 = (int)v7[3];
    }

    v12 = *v7;
    v48[3] = v11;
    v13 = (unsigned int)v7[4];
    v48[0] = (int)v12;
    v48[1] = (int)v7[1];
    v14 = (int)v7[2];
    v49 = v49 & 1 | v13 & 0xFFFFFFFE | 6;
    v48[2] = v14;
    if ( !BN_nnmod((int)v7, v48, (int *)v6, v5) )
    {
      goto LABEL_xDE14;
    }

    goto LABEL_xDD8E;
  }

  BN_CTX_start(a4);
  v23 = (void **)BN_CTX_get(v5);
  v24 = (void **)BN_CTX_get(v5);
  v25 = BN_CTX_get(v5);
  v26 = (unsigned int **)BN_CTX_get(v5);
  v27 = (unsigned int **)BN_CTX_get(v5);
  v28 = BN_CTX_get(v5);
  v40 = (int **)BN_CTX_get(v5);
  if ( !v40 )
  {
    ptr = nullptr;
    goto LABEL_xDEBC;
  }

  if ( a1 )
  {
    ptr = a1;
  }
  else
  {
    ptr = (void **)BN_new();
    if ( !ptr )
    {
      goto LABEL_xDEC2;
    }
  }

  BN_set_word((int)v25, 1);
  BN_set_word((int)v28, 0);
  if ( !BN_copy(v24, (void **)a2) )
  {
    goto LABEL_xDEBC;
  }

  if ( !BN_copy(v23, (void **)a3) )
  {
    goto LABEL_xDEBC;
  }

  v23[3] = nullptr;
  if ( (v24[3] || BN_ucmp((int *)v24, (int *)v23) >= 0) && !BN_nnmod((int)v24, (int *)v24, (int *)v23, v5) )
  {
    goto LABEL_xDEBC;
  }

  if ( *(int *)(a3 + 4) > 0 && (**(_DWORD **)a3 & 1) != 0 && BN_num_bits((_DWORD *)a3) <= 2048 )
  {
    while ( v24[1] )
    {
      v29 = 0;
      while ( !BN_is_bit_set(v24, v29) )
      {
        ++v29;
        if ( v25[1] > 0 && (*(_DWORD *)*v25 & 1) != 0 && !BN_uadd(v25, (int)v25, a3) || !BN_rshift1(v25, v25) )
        {
          goto LABEL_xDEBC;
        }
      }

      if ( v29 && !BN_rshift((int **)v24, (int **)v24, v29) )
      {
        goto LABEL_xDEBC;
      }

      v37 = 0;
      while ( !BN_is_bit_set(v23, v37) )
      {
        ++v37;
        if ( v28[1] > 0 && (*(_DWORD *)*v28 & 1) != 0 && !BN_uadd(v28, (int)v28, a3) || !BN_rshift1(v28, v28) )
        {
          goto LABEL_xDEBC;
        }
      }

      if ( v37 && !BN_rshift((int **)v23, (int **)v23, v37) )
      {
        goto LABEL_xDEBC;
      }

      if ( BN_ucmp((int *)v24, (int *)v23) < 0 )
      {
        if ( !BN_uadd(v28, (int)v28, (int)v25) || !BN_usub((unsigned int **)v23, (int *)v23, (int)v24) )
        {
          goto LABEL_xDEBC;
        }
      }

      else if ( !BN_uadd(v25, (int)v25, (int)v28) || !BN_usub((unsigned int **)v24, (int *)v24, (int)v23) )
      {
        goto LABEL_xDEBC;
      }
    }

LABEL_xE202:
    if ( BN_sub((unsigned int **)v28, a3, (int)v28) )
    {
      goto LABEL_xE1B2;
    }

    goto LABEL_xDEBC;
  }

  if ( !v24[1] )
  {
    goto LABEL_xE202;
  }

  v30 = -1;
  v41 = v5;
  while ( 1 )
  {
    v35 = BN_num_bits(v23);
    if ( v35 == BN_num_bits(v24) )
    {
      goto LABEL_xDFFE;
    }

    v31 = BN_num_bits(v23);
    if ( v31 != BN_num_bits(v24) + 1 )
    {
      if ( !BN_div((int)v26, (int)v27, (int *)v23, (int *)v24, v41) )
      {
        goto LABEL_xE130;
      }

      goto LABEL_xDFA8;
    }

    if ( !BN_lshift1(v40, (int **)v24) )
    {
      goto LABEL_xE130;
    }

    if ( BN_ucmp((int *)v23, (int *)v40) >= 0 )
    {
      if ( !BN_sub(v27, (int)v23, (int)v40) || !BN_add(v26, (int *)v40, (int *)v24) )
      {
LABEL_xE130:
        v5 = v41;
        goto LABEL_xDEBC;
      }

      if ( BN_ucmp((int *)v23, (int *)v26) < 0 )
      {
        if ( !BN_set_word((int)v26, 2) )
        {
          goto LABEL_xE130;
        }
      }

      else if ( !BN_set_word((int)v26, 3) || !BN_sub(v27, (int)v27, (int)v24) )
      {
        goto LABEL_xE130;
      }

LABEL_xDFA8:
      if ( v26[1] != (unsigned int *)1 )
      {
        goto LABEL_xDFB0;
      }

      goto LABEL_xE024;
    }

LABEL_xDFFE:
    if ( !BN_set_word((int)v26, 1) || !BN_sub(v27, (int)v23, (int)v24) )
    {
      goto LABEL_xE130;
    }

    if ( v26[1] != (unsigned int *)1 )
    {
LABEL_xDFB0:
      if ( !BN_mul(v23, (int)v26, (int)v25, v41) )
      {
        goto LABEL_xE130;
      }

LABEL_xDFC2:
      if ( !BN_add((unsigned int **)v23, (int *)v23, v28) )
      {
        goto LABEL_xE130;
      }

      goto LABEL_xDFD2;
    }

LABEL_xE024:
    v36 = **v26;
    if ( v36 != 1 )
    {
      if ( v36 == 2 )
      {
        if ( !v26[3] )
        {
          if ( !BN_lshift1((int **)v23, (int **)v25) )
          {
            goto LABEL_xE130;
          }

          goto LABEL_xDFC2;
        }
      }

      else if ( v36 == 4 && !v26[3] )
      {
        if ( !BN_lshift((char **)v23, v25, 2) )
        {
          goto LABEL_xE130;
        }

        goto LABEL_xDFC2;
      }

LABEL_xE03A:
      if ( !BN_copy(v23, (void **)v25) || !BN_mul_word(v23, **v26) )
      {
        goto LABEL_xE130;
      }

      goto LABEL_xDFC2;
    }

    if ( v26[3] )
    {
      goto LABEL_xE03A;
    }

    if ( !BN_add((unsigned int **)v23, v25, v28) )
    {
      goto LABEL_xE130;
    }

LABEL_xDFD2:
    v32 = v27[1];
    v33 = (void **)v27;
    v30 = -v30;
    v34 = v24;
    v27 = (unsigned int **)v28;
    if ( !v32 )
    {
      break;
    }

    v28 = v25;
    v24 = v33;
    v25 = (int *)v23;
    v23 = v34;
  }

  v5 = v41;
  v28 = v25;
  v23 = v24;
  if ( v30 == -1 )
  {
    goto LABEL_xE202;
  }

LABEL_xE1B2:
  if ( v23[1] != (void *)1 || *(_DWORD *)*v23 != 1 || v23[3] )
  {
    ERR_put_error(3, 110, 108, (int)"bn_gcd.c", 525);
    goto LABEL_xDEBC;
  }

  if ( v28[3] || BN_ucmp(v28, (int *)a3) >= 0 )
  {
    if ( BN_nnmod((int)ptr, v28, (int *)a3, v5) )
    {
      goto LABEL_xE1FE;
    }

LABEL_xDEBC:
    if ( !a1 )
    {
LABEL_xDEC2:
      v21 = nullptr;
      BN_free(ptr);
      goto LABEL_xDE1C;
    }

LABEL_xDE1A:
    v21 = nullptr;
  }
  else
  {
    if ( !BN_copy(ptr, (void **)v28) )
    {
      goto LABEL_xDEBC;
    }

LABEL_xE1FE:
    v21 = ptr;
  }

LABEL_xDE1C:
  BN_CTX_end(v5);
  return v21;
}
