int __fastcall BN_mod_exp_mont_word(int a1, unsigned int a2, _DWORD *a3, int *a4, int *a5, int a6)
{
  int v9; // r3
  unsigned int v10; // r1
  int v11; // r7
  _DWORD *v13; // r5
  int *v14; // r4
  _DWORD *v15; // r0
  bool v16; // zf
  _DWORD *v17; // r12
  int v18; // r7
  unsigned int v19; // r8
  int v20; // r6
  int v21; // r11
  int v23; // r5
  _BOOL4 v24; // r4
  int *v25; // r3
  int *v26; // r2
  int v27; // r0
  int v28; // r3
  int v29; // r0
  int v30; // r0
  _DWORD *v31; // [sp+Ch] [bp-20h]
  int v33; // [sp+18h] [bp-14h]
  _DWORD *v34; // [sp+1Ch] [bp-10h]
  int *v35; // [sp+20h] [bp-Ch]
  int v36; // [sp+24h] [bp-8h]

  if ( (a3[4] & 4) != 0 )
  {
    ERR_put_error(3, 117, 66, (int)"bn_exp.c", 1170);
    return -1;
  }

  v9 = a4[1];
  if ( v9 <= 0 || (v10 = *(_DWORD *)*a4, (v10 & 1) == 0) )
  {
    v24 = 0;
    ERR_put_error(3, 117, 102, (int)"bn_exp.c", 1178);
    return v24;
  }

  if ( v9 == 1 )
  {
    a2 %= v10;
    v11 = BN_num_bits(a3);
    if ( !v11 )
    {
      goto LABEL_xB6A4;
    }
  }
  else
  {
    v11 = BN_num_bits(a3);
    if ( !v11 )
    {
LABEL_xB6A4:
      if ( a4[1] != 1 || *(_DWORD *)*a4 != 1 || a4[3] )
      {
        return BN_set_word(a1, 1);
      }

LABEL_xB802:
      BN_set_word(a1, 0);
      return 1;
    }
  }

  if ( !a2 )
  {
    goto LABEL_xB802;
  }

  BN_CTX_start((int)a5);
  v13 = BN_CTX_get(a5);
  v14 = BN_CTX_get(a5);
  v15 = BN_CTX_get(a5);
  v16 = v13 == nullptr;
  if ( v13 )
  {
    v16 = v14 == nullptr;
  }

  v17 = v15;
  if ( v16 || !v15 )
  {
    goto LABEL_xB85C;
  }

  if ( !a6 )
  {
    v31 = v15;
    v29 = BN_MONT_CTX_new();
    v33 = v29;
    if ( v29 )
    {
      v30 = BN_MONT_CTX_set(v29, a4, a5);
      v17 = v31;
      if ( !v30 )
      {
        v24 = 0;
        goto LABEL_xB898;
      }

      goto LABEL_xB6FA;
    }

LABEL_xB85C:
    v24 = 0;
    goto LABEL_xB85E;
  }

  v33 = a6;

LABEL_xB6FA:
  v18 = v11 - 2;
  if ( v18 < 0 )
  {
    if ( a2 != 1 )
    {
      v28 = a2;
      goto LABEL_xB8B2;
    }

LABEL_xB904:
    v24 = BN_set_word(a1, 1) != 0;
    goto LABEL_xB892;
  }

  v34 = a3;
  v19 = a2;
  v35 = a4;
  v20 = 1;
  v21 = (int)v17;
  v36 = v33 + 4;
  do
  {
    v23 = v19 * v19;
    if ( v19 * v19 / v19 == v19 )
    {
      if ( v20 )
      {
        v20 = 1;
        goto LABEL_xB7AC;
      }
    }
    else
    {
      if ( v20 )
      {
        if ( !BN_set_word((int)v14, v19) || !BN_mod_mul_montgomery(v14, v14, v36) )
        {
          goto LABEL_xB890;
        }
      }
      else
      {
        if ( !BN_mul_word(v14, v19) || !BN_div(0, v21, v14, v35, a5) )
        {
          goto LABEL_xB890;
        }

        v25 = v14;
        v14 = (int *)v21;
        v21 = (int)v25;
      }

      v23 = 1;
    }

    if ( !BN_mod_mul_montgomery(v14, v14, v14) )
    {
      goto LABEL_xB890;
    }

    v20 = 0;

LABEL_xB7AC:
    if ( BN_is_bit_set(v34, v18) )
    {
      v19 = a2 * v23;
      if ( v23 != a2 * v23 / a2 )
      {
        if ( v20 )
        {
          if ( !BN_set_word((int)v14, v23) || !BN_mod_mul_montgomery(v14, v14, v36) )
          {
            goto LABEL_xB890;
          }

          v19 = a2;
          v20 = 0;
        }
        else
        {
          if ( !BN_mul_word(v14, v23) || !BN_div(0, v21, v14, v35, a5) )
          {
            goto LABEL_xB890;
          }

          v26 = v14;
          v19 = a2;
          v14 = (int *)v21;
          v21 = (int)v26;
        }
      }
    }
    else
    {
      v19 = v23;
    }
  }
  while ( v18-- != 0 );

  v28 = v19;
  if ( v19 == 1 )
  {
    if ( !v20 )
    {
      goto LABEL_xB8D2;
    }

    goto LABEL_xB904;
  }

  if ( v20 )
  {
LABEL_xB8B2:
    if ( BN_set_word((int)v14, v28) && BN_mod_mul_montgomery(v14, v14, v33 + 4) )
    {
      goto LABEL_xB8D2;
    }

LABEL_xB890:
    v24 = 0;
  }
  else
  {
    if ( !BN_mul_word(v14, v19) )
    {
      goto LABEL_xB890;
    }

    v27 = BN_div(0, v21, v14, v35, a5);
    v14 = (int *)v21;
    if ( !v27 )
    {
      goto LABEL_xB890;
    }

LABEL_xB8D2:
    v24 = BN_from_montgomery(a1, v14, v33, a5) != 0;
  }

LABEL_xB892:
  if ( !a6 )
  {
LABEL_xB898:
    BN_MONT_CTX_free(v33);
  }

LABEL_xB85E:
  BN_CTX_end(a5);
  return v24;
}
