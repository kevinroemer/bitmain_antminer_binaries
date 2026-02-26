int __fastcall DIST_POINT_set_dpname(_DWORD *a1, int a2)
{
  int result; // r0
  _DWORD *v4; // r6
  signed int v5; // r4
  int v6; // r1
  _BOOL4 v7; // r3

  if ( !a1 || *a1 != 1 )
  {
    return 1;
  }

  v4 = (_DWORD *)a1[1];
  result = (int)X509_NAME_dup(a2);
  a1[2] = result;
  if ( result )
  {
    v5 = 0;
    while ( v5 < sk_num((int)v4) )
    {
      v6 = sk_value(v4, v5);
      v7 = v5++ == 0;
      if ( !X509_NAME_add_entry((int *)a1[2], v6, -1, v7) )
      {
        X509_NAME_free(a1[2]);
        a1[2] = 0;
        return 0;
      }
    }

    if ( i2d_X509_NAME(a1[2], 0) >= 0 )
    {
      return 1;
    }

    X509_NAME_free(a1[2]);
    result = 0;
    a1[2] = 0;
  }

  return result;
}
