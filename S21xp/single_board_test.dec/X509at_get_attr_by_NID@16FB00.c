int __fastcall X509at_get_attr_by_NID(_DWORD *a1, unsigned int a2, int a3)
{
  char **v5; // r0

  v5 = OBJ_nid2obj(a2);
  if ( v5 )
  {
    return X509at_get_attr_by_OBJ(a1, (int)v5, a3);
  }
  else
  {
    return -2;
  }
}
