bool __fastcall BN_exp(int a1, int a2, _DWORD *a3, int ***a4)
{
  int **v9; // r1
  bool v10; // zf
  int **v11; // r9
  int **v12; // r0
  bool v13; // zf
  int **v14; // r8
  _BOOL4 v15; // r4
  int v16; // r10
  int v17; // r6
  int v18; // r1

  if ( BN_get_flags((int)a3, 4) || BN_get_flags(a2, 4) )
  {
    ERR_put_error(3, 123, 66, (int)"crypto/bn/bn_exp.c", 49);
    return 0;
  }

  BN_CTX_start((int)a4);
  v10 = a3 == (_DWORD *)a1;
  if ( a3 != (_DWORD *)a1 )
  {
    v10 = a2 == a1;
  }

  if ( v10 )
  {
    v11 = BN_CTX_get(a4, v9);
  }
  else
  {
    v11 = (int **)a1;
  }

  v12 = BN_CTX_get(a4, v9);
  v13 = v12 == nullptr;
  if ( v12 )
  {
    v13 = v11 == nullptr;
  }

  v14 = v12;
  if ( v13 || !BN_copy((int)v12, a2) )
  {
    goto LABEL_x2F70;
  }

  v16 = BN_num_bits(a3);
  if ( BN_is_odd((int)a3) )
  {
    if ( !BN_copy((int)v11, a2) )
    {
      goto LABEL_x2F70;
    }
  }

  else if ( !BN_set_word(v11, 1) )
  {
    goto LABEL_x2F70;
  }

  if ( v16 <= 1 )
  {
LABEL_x2FFC:
    v15 = v11 == (int **)a1 || BN_copy(a1, (int)v11) != 0;
    goto LABEL_x2F72;
  }

  v17 = 1;
  while ( BN_sqr(v14, (int)v14, (int)a4) )
  {
    v18 = v17++;
    if ( BN_is_bit_set(a3, v18) )
    {
      if ( !BN_mul(v11, v11, v14, (int)a4) )
      {
        break;
      }
    }

    if ( v16 == v17 )
    {
      goto LABEL_x2FFC;
    }
  }

LABEL_x2F70:
  v15 = 0;

LABEL_x2F72:
  BN_CTX_end(a4);
  return v15;
}
