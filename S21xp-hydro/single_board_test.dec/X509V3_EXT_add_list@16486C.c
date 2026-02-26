int __fastcall X509V3_EXT_add_list(int *a1)
{
  int *v1; // r4
  int *v2; // r0
  int v3; // r1
  int v4; // r3
  int v6; // r3

  v1 = a1;
  if ( *a1 == -1 )
  {
    return 1;
  }

  while ( 1 )
  {
    v2 = (int *)ext_list;
    if ( !ext_list )
    {
      v2 = sk_new((int)ext_cmp);
      ext_list = (int)v2;
      if ( !v2 )
      {
        break;
      }
    }

    v3 = (int)v1;
    v1 += 14;
    if ( !sk_push(v2, v3) )
    {
      v6 = 81;
      goto LABEL_x89A;
    }

    v4 = *v1;
    __pld(v1 + 84);
    if ( v4 == -1 )
    {
      return 1;
    }
  }

  v6 = 77;

LABEL_x89A:
  ERR_put_error(34, 104, 65, (int)"v3_lib.c", v6);
  return 0;
}
