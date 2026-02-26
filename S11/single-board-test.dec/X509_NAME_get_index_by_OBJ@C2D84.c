int __fastcall X509_NAME_get_index_by_OBJ(int *a1, int a2, int a3)
{
  _DWORD *v4; // r5
  signed int v5; // r4
  int v6; // r6
  int *v7; // r0

  if ( !a1 )
  {
    return -1;
  }

  v4 = (_DWORD *)*a1;
  v5 = a3 < 0 ? 0 : a3 + 1;
  v6 = sk_num(*a1);
  if ( v5 >= v6 )
  {
    return -1;
  }

  while ( 1 )
  {
    v7 = (int *)sk_value(v4, v5);
    if ( !OBJ_cmp(*v7, a2) )
    {
      break;
    }

    if ( ++v5 == v6 )
    {
      return -1;
    }
  }

  return v5;
}
