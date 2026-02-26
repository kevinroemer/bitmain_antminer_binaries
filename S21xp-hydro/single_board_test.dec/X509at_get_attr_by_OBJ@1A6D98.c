int __fastcall X509at_get_attr_by_OBJ(_DWORD *a1, int a2, int a3)
{
  signed int v5; // r4
  int v6; // r5
  int *v7; // r0

  if ( !a1 )
  {
    return -1;
  }

  v5 = (a3 + 1) & ~((a3 + 1) >> 31);
  v6 = sk_num((int)a1);
  if ( v6 <= v5 )
  {
    return -1;
  }

  while ( 1 )
  {
    v7 = (int *)sk_value(a1, v5);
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
