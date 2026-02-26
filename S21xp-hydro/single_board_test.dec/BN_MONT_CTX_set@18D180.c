bool __fastcall BN_MONT_CTX_set(int a1, void **a2, int *a3)
{
  void **v6; // r6
  int v7; // r0
  int v8; // r2
  _BOOL4 v9; // r5
  int v11; // lr
  int v12; // r3
  bool v13; // cc
  _DWORD *v14; // r3
  _DWORD v15[2]; // [sp+Ch] [bp-1Ch] BYREF
  int v16[5]; // [sp+14h] [bp-14h] BYREF

  BN_CTX_start((int)a3);
  v6 = (void **)BN_CTX_get(a3);
  if ( !v6 )
  {
    goto LABEL_x1EC;
  }

  if ( !BN_copy((void **)(a1 + 24), a2) )
  {
    goto LABEL_x1EC;
  }

  *(_DWORD *)(a1 + 36) = 0;
  BN_init(v16);
  v16[0] = (int)v15;
  v16[2] = 2;
  v16[3] = 0;
  v7 = BN_num_bits(a2);
  v8 = v7 + 31;
  if ( v7 + 31 < 0 )
  {
    v8 = v7 + 62;
  }

  *(_DWORD *)a1 = v8 & 0xFFFFFFE0;
  BN_set_word(a1 + 4, 0);
  if ( !BN_set_bit(a1 + 4, 32) )
  {
    goto LABEL_x1EC;
  }

  v11 = *(_DWORD *)*a2;
  v15[1] = 0;
  v15[0] = v11;
  v16[1] = v11 != 0;
  if ( !BN_mod_inverse(v6, a1 + 4, (int)v16, (int)a3) || !BN_lshift((char **)v6, (int *)v6, 32) )
  {
    goto LABEL_x1EC;
  }

  if ( v6[1] )
  {
    if ( !BN_sub_word((int)v6, 1) )
    {
      goto LABEL_x1EC;
    }
  }

  else if ( !BN_set_word((int)v6, -1) )
  {
    goto LABEL_x1EC;
  }

  if ( BN_div((int)v6, 0, (int *)v6, v16, a3) )
  {
    v12 = (int)v6[1];
    v13 = v12 <= 0;
    v14 = v12 <= 0 ? nullptr : *v6;
    if ( !v13 )
    {
      v14 = (_DWORD *)*v14;
    }

    *(_DWORD *)(a1 + 68) = 0;
    *(_DWORD *)(a1 + 64) = v14;
    BN_set_word(a1 + 4, 0);
    if ( BN_set_bit(a1 + 4, 2 * *(_DWORD *)a1) )
    {
      v9 = BN_div(0, a1 + 4, (int *)(a1 + 4), (int *)(a1 + 24), a3) != 0;
      goto LABEL_x1EE;
    }
  }

LABEL_x1EC:
  v9 = 0;

LABEL_x1EE:
  BN_CTX_end(a3);
  return v9;
}
