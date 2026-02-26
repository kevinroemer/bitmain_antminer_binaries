int __fastcall BN_kronecker(int a1, int a2, int ***a3)
{
  int **v6; // r1
  int **v7; // r5
  int **v8; // r1
  int **v9; // r0
  int **v10; // r6
  int v11; // r0
  _BOOL4 v12; // r4
  int i; // r8
  int v14; // r0
  int is_word; // r8
  int j; // r4
  int *v17; // r3
  int v18; // r2
  int v19; // r0
  int **v20; // r3

  BN_CTX_start((int)a3);
  v7 = BN_CTX_get(a3, v6);
  v9 = BN_CTX_get(a3, v8);
  if ( !v9 || (v10 = v9, !BN_copy((int)v7, a1)) )
  {
LABEL_x5A2:
    BN_CTX_end(a3);
    return -2;
  }

  v11 = BN_copy((int)v10, a2);
  v12 = v11 == 0;
  if ( !v11 )
  {
    goto LABEL_x5B0;
  }

  if ( BN_is_zero((int)v10) )
  {
    is_word = BN_abs_is_word((int)v7, 1);
    goto LABEL_x5B4;
  }

  if ( !BN_is_odd((int)v7) && !BN_is_odd((int)v10) )
  {
    is_word = 0;
    goto LABEL_x5B4;
  }

  for ( i = 0; !BN_is_bit_set(v10, i); ++i )
  {
    ;
  }

  v14 = BN_rshift(v10, v10, i);
  v12 = v14 == 0;
  if ( !v14 )
  {
LABEL_x5B0:
    is_word = -2;
    goto LABEL_x5B4;
  }

  if ( (i & 1) != 0 )
  {
    is_word = (int)v7[1];
    if ( is_word )
    {
      is_word = tab_9357[**v7 & 7];
    }
  }
  else
  {
    is_word = 1;
  }

  if ( v10[3] )
  {
    v10[3] = nullptr;
    if ( v7[3] )
    {
      is_word = -is_word;
    }
  }

  while ( !BN_is_zero((int)v7) )
  {
    for ( j = 0; !BN_is_bit_set(v7, j); ++j )
    {
      ;
    }

    if ( !BN_rshift(v7, v7, j) )
    {
      goto LABEL_x5A2;
    }

    v17 = v10[1];
    if ( (j & 1) != 0 )
    {
      if ( v17 )
      {
        is_word *= tab_9357[**v10 & 7];
      }
      else
      {
        is_word = 0;
      }
    }

    if ( v7[3] )
    {
      if ( v7[1] )
      {
        v18 = ~**v7;
      }
      else
      {
        LOBYTE(v18) = -1;
      }
    }
    else
    {
      if ( !v7[1] )
      {
        goto LABEL_x580;
      }

      v18 = **v7;
    }

    if ( v17 )
    {
      if ( (*(_BYTE *)*v10 & 2 & (unsigned __int8)v18) != 0 )
      {
        is_word = -is_word;
      }
    }

LABEL_x580:
    v19 = BN_nnmod(v10, v10, v7, a3);
    v12 = v19 == 0;
    if ( !v19 )
    {
      goto LABEL_x5B4;
    }

    v20 = v7;
    v7[3] = nullptr;
    v7 = v10;
    v10 = v20;
  }

  if ( !BN_is_one((int)v10) )
  {
    is_word = 0;
  }

LABEL_x5B4:
  BN_CTX_end(a3);
  if ( v12 )
  {
    return -2;
  }
  else
  {
    return is_word;
  }
}
