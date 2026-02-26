int __fastcall X509_NAME_get_text_by_NID(int *a1, unsigned int a2, void *a3, int a4)
{
  char **v7; // r0

  v7 = OBJ_nid2obj(a2);
  if ( v7 )
  {
    return X509_NAME_get_text_by_OBJ(a1, (int)v7, a3, a4);
  }
  else
  {
    return -1;
  }
}
