int __fastcall BN_MONT_CTX_set(int a1, int **a2, int a3)
{
  int v7; // r7
  int v8; // r0
  int v9; // r3
  int v10; // r3
  int v11; // r3
  bool v12; // cc
  _DWORD *v13; // r3
  int v14; // r3
  int v15; // r7
  int v16; // r4
  _DWORD v17[2]; // [sp+Ch] [bp-1Ch] BYREF
  _DWORD v18[5]; // [sp+14h] [bp-14h] BYREF

  if ( BN_is_zero((int)a2) )
  {
    return 0;
  }

  BN_CTX_start(a3);
  v7 = BN_CTX_get(a3);
  if ( !v7 )
  {
    goto LABEL_xB060;
  }

  if ( !BN_copy(a1 + 24, (int)a2) )
  {
    goto LABEL_xB060;
  }

  if ( BN_get_flags((int)a2, 4) )
  {
    BN_set_flags(a1 + 24, 4);
  }

  *(_DWORD *)(a1 + 36) = 0;
  bn_init(v18);
  v18[3] = 0;
  v18[0] = v17;
  v18[2] = 2;
  if ( BN_get_flags((int)a2, 4) )
  {
    BN_set_flags((int)v18, 4);
  }

  v8 = BN_num_bits(a2);
  v9 = v8 + 126;
  if ( v8 + 63 >= 0 )
  {
    v9 = v8 + 63;
  }

  *(_DWORD *)a1 = v9 & 0xFFFFFFC0;
  BN_set_word((int **)(a1 + 4), 0);
  if ( !BN_set_bit((int *)(a1 + 4), 64) )
  {
    goto LABEL_xB060;
  }

  v10 = **a2;
  v17[1] = 0;
  v17[0] = v10;
  v18[1] = v10 != 0;
  if ( BN_is_one((int)v18) )
  {
    BN_set_word((int **)v7, 0);
  }

  else if ( !BN_mod_inverse(v7, a1 + 4, v18, a3) )
  {
    goto LABEL_xB060;
  }

  if ( BN_lshift(v7, v7, 64) )
  {
    if ( BN_is_zero(v7) )
    {
      if ( !BN_set_word((int **)v7, -1) )
      {
        goto LABEL_xB060;
      }
    }

    else if ( !BN_sub_word(v7, 1) )
    {
      goto LABEL_xB060;
    }

    if ( BN_div(v7, 0, v7, v18, a3) )
    {
      v11 = *(_DWORD *)(v7 + 4);
      v12 = v11 <= 0;
      v13 = v11 <= 0 ? nullptr : *(_DWORD **)v7;
      if ( !v12 )
      {
        v13 = (_DWORD *)*v13;
      }

      *(_DWORD *)(a1 + 68) = 0;
      *(_DWORD *)(a1 + 64) = v13;
      BN_set_word((int **)(a1 + 4), 0);
      if ( BN_set_bit((int *)(a1 + 4), 2 * *(_DWORD *)a1) )
      {
        if ( BN_div(0, a1 + 4, a1 + 4, a1 + 24, a3) )
        {
          v14 = *(_DWORD *)(a1 + 8);
          v15 = *(_DWORD *)(a1 + 28);
          if ( v14 < v15 )
          {
            memset((void *)(*(_DWORD *)(a1 + 4) + 4 * v14), 0, 4 * (v15 - v14));
          }

          *(_DWORD *)(a1 + 8) = v15;
          v16 = 1;
          goto LABEL_xB062;
        }
      }
    }
  }

LABEL_xB060:
  v16 = 0;

LABEL_xB062:
  BN_CTX_end(a3);
  return v16;
}
