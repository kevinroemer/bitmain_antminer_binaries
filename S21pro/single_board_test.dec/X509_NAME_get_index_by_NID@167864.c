int __fastcall X509_NAME_get_index_by_NID(int *a1, unsigned int a2, int a3)
{
  char **v5; // r0

  v5 = OBJ_nid2obj(a2);
  if ( v5 )
  {
    return X509_NAME_get_index_by_OBJ(a1, (int)v5, a3);
  }
  else
  {
    return -2;
  }
}
