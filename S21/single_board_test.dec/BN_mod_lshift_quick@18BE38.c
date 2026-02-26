int __fastcall BN_mod_lshift_quick(void **a1, int a2, int a3, int *a4)
{
  int v7; // r4
  int v8; // r4

  if ( a1 != (void **)a2 && !BN_copy((int)a1, a2) )
  {
    return 0;
  }

  while ( 1 )
  {
    if ( a3 <= 0 )
    {
      return 1;
    }

    v7 = BN_num_bits(a4);
    v8 = v7 - BN_num_bits(a1);
    if ( v8 < 0 )
    {
      break;
    }

    if ( v8 > a3 )
    {
      v8 = a3;

LABEL_xE96:
      if ( !BN_lshift(a1, (int *)a1, v8) )
      {
        return 0;
      }

      a3 -= v8;
      goto LABEL_xE74;
    }

    if ( v8 )
    {
      goto LABEL_xE96;
    }

    if ( !BN_lshift1((int **)a1, (int **)a1) )
    {
      return 0;
    }

    --a3;

LABEL_xE74:
    if ( BN_cmp((int *)a1, a4) >= 0 && !BN_sub((int *)a1, (int *)a1, a4) )
    {
      return 0;
    }
  }

  ERR_put_error(3, 119, 110, (int)"crypto/bn/bn_mod.c", 294);
  return 0;
}
