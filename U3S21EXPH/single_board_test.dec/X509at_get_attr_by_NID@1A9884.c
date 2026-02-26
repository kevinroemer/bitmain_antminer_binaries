int __fastcall X509at_get_attr_by_NID(_DWORD *a1, unsigned int a2, int a3)
{
  char **v5; // r6
  signed int v6; // r4
  int v7; // r7
  int *v8; // r0

  v5 = OBJ_nid2obj(a2);
  if ( !v5 )
  {
    return -2;
  }

  if ( a1 )
  {
    v6 = (a3 + 1) & ~((a3 + 1) >> 31);
    v7 = sk_num((int)a1);
    if ( v6 < v7 )
    {
      while ( 1 )
      {
        v8 = (int *)sk_value(a1, v6);
        if ( !OBJ_cmp(*v8, (int)v5) )
        {
          break;
        }

        if ( ++v6 == v7 )
        {
          return -1;
        }
      }

      return v6;
    }
  }

  return -1;
}
