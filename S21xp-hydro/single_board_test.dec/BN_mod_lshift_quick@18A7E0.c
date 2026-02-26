int __fastcall BN_mod_lshift_quick(void **a1, void **a2, int a3, int *a4)
{
  int v7; // r6
  int v8; // r6

  if ( a1 != a2 && !BN_copy(a1, a2) )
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

LABEL_xA83E:
      if ( !BN_lshift((char **)a1, (int *)a1, v8) )
      {
        return 0;
      }

      a3 -= v8;
      goto LABEL_xA81C;
    }

    if ( v8 )
    {
      goto LABEL_xA83E;
    }

    if ( !BN_lshift1((int **)a1, (int **)a1) )
    {
      return 0;
    }

    --a3;

LABEL_xA81C:
    if ( BN_cmp((int *)a1, a4) >= 0 && !BN_sub((unsigned int **)a1, (int)a1, (int)a4) )
    {
      return 0;
    }
  }

  ERR_put_error(3, 119, 110, (int)"bn_mod.c", 289);
  return 0;
}
