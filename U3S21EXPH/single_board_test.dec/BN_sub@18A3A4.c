int __fastcall BN_sub(unsigned int **a1, int a2, int a3)
{
  int *v3; // r4
  int *v5; // r5
  int v6; // r1
  int v8; // r7

  v3 = (int *)a2;
  v5 = (int *)a3;
  if ( !*(_DWORD *)(a2 + 12) )
  {
    if ( !*(_DWORD *)(a3 + 12) )
    {
      goto LABEL_x3BA;
    }

    v8 = *(_DWORD *)(a2 + 12);

LABEL_x3F2:
    if ( BN_uadd(a1, a2, a3) )
    {
      a1[3] = (unsigned int *)v8;
      return 1;
    }

    return 0;
  }

  if ( !*(_DWORD *)(a3 + 12) )
  {
    v8 = 1;
    goto LABEL_x3F2;
  }

  v3 = (int *)a3;
  v5 = (int *)a2;

LABEL_x3BA:
  v6 = v3[1];
  if ( v6 < v5[1] )
  {
    v6 = v5[1];
  }

  if ( v6 > (int)a1[2] && !bn_expand2((int)a1, v6) )
  {
    return 0;
  }

  if ( BN_ucmp(v3, v5) >= 0 )
  {
    if ( BN_usub(a1, v3, (int)v5) )
    {
      a1[3] = nullptr;
      return 1;
    }

    return 0;
  }

  if ( !BN_usub(a1, v5, (int)v3) )
  {
    return 0;
  }

  a1[3] = (unsigned int *)1;
  return 1;
}
