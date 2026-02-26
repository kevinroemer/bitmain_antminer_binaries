int __fastcall BN_exp(void **a1, void **a2, void **a3, int *a4)
{
  bool v8; // zf
  void **v9; // r9
  void **v10; // r0
  bool v11; // zf
  void **v12; // r7
  int v13; // r4
  int v15; // r10
  int v16; // r4
  int v17; // r0
  int v18; // r1

  if ( ((unsigned int)a3[4] & 4) != 0 )
  {
    ERR_put_error(3, 123, 66, (int)"bn_exp.c", 155);
    return -1;
  }

  BN_CTX_start((int)a4);
  v8 = a1 == a2;
  if ( a1 != a2 )
  {
    v8 = a1 == a3;
  }

  if ( v8 )
  {
    v9 = (void **)BN_CTX_get(a4);
  }
  else
  {
    v9 = a1;
  }

  v10 = (void **)BN_CTX_get(a4);
  v11 = v9 == nullptr;
  if ( v9 )
  {
    v11 = v10 == nullptr;
  }

  v12 = v10;
  if ( v11 || !BN_copy(v10, a2) )
  {
    goto LABEL_x964;
  }

  v15 = BN_num_bits(a3);
  if ( (int)a3[1] > 0 && (*(_DWORD *)*a3 & 1) != 0 )
  {
    if ( !BN_copy(v9, a2) )
    {
      goto LABEL_x964;
    }
  }

  else if ( !BN_set_word((int)v9, 1) )
  {
    goto LABEL_x964;
  }

  if ( v15 <= 1 )
  {
LABEL_x9E8:
    v13 = 1;
    if ( a1 != v9 )
    {
      BN_copy(a1, v9);
    }

    goto LABEL_x966;
  }

  v16 = 1;
  while ( 1 )
  {
    v17 = BN_sqr(v12, v12, a4);
    v18 = v16++;
    if ( !v17 || BN_is_bit_set(a3, v18) && !BN_mul(v9, v9, v12, a4) )
    {
      break;
    }

    if ( v16 == v15 )
    {
      goto LABEL_x9E8;
    }
  }

LABEL_x964:
  v13 = 0;

LABEL_x966:
  BN_CTX_end(a4);
  return v13;
}
