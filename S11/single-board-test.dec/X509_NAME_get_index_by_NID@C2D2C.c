int __fastcall X509_NAME_get_index_by_NID(_DWORD **a1, unsigned int a2, int a3)
{
  char **v5; // r5
  _DWORD *v6; // r6
  signed int v7; // r4
  int v8; // r7
  int *v9; // r0

  v5 = OBJ_nid2obj(a2);
  if ( !v5 )
  {
    return -2;
  }

  if ( a1 )
  {
    v6 = *a1;
    v7 = a3 < 0 ? 0 : a3 + 1;
    v8 = sk_num((int)v6);
    if ( v8 > v7 )
    {
      while ( 1 )
      {
        v9 = (int *)sk_value(v6, v7);
        if ( !OBJ_cmp(*v9, (int)v5) )
        {
          break;
        }

        if ( ++v7 == v8 )
        {
          return -1;
        }
      }

      return v7;
    }
  }

  return -1;
}
