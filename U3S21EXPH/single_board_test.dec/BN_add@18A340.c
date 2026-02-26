int __fastcall BN_add(unsigned int **a1, int *a2, int *a3)
{
  int *v3; // r5
  int v4; // r3
  int *v5; // r4
  int v7; // r7
  int result; // r0

  v3 = a2;
  v4 = a2[3];
  v5 = a3;
  v7 = a3[3];
  if ( v7 == v4 )
  {
    result = BN_uadd(a1, (int)a2, (int)a3);
    a1[3] = (unsigned int *)v7;
    return result;
  }

  if ( v4 )
  {
    v3 = a3;
    v5 = a2;
    if ( BN_ucmp(a3, a2) >= 0 )
    {
      goto LABEL_x35E;
    }
  }

  else if ( BN_ucmp(a2, a3) >= 0 )
  {
LABEL_x35E:
    if ( !BN_usub(a1, v3, (int)v5) )
    {
      return 0;
    }

    a1[3] = nullptr;
    return 1;
  }

  if ( !BN_usub(a1, v5, (int)v3) )
  {
    return 0;
  }

  a1[3] = (unsigned int *)1;
  return 1;
}
