int *__fastcall X509at_get0_data_by_OBJ(_DWORD *a1, int a2, int a3, int a4)
{
  int attr_by_OBJ; // r0
  unsigned int v9; // r4
  int attr; // r4
  int v12; // r0

  attr_by_OBJ = X509at_get_attr_by_OBJ(a1, a2, a3);
  if ( attr_by_OBJ != -1 )
  {
    v9 = attr_by_OBJ;
    if ( a3 >= -1 )
    {
      attr = X509at_get_attr(a1, attr_by_OBJ);
      return X509_ATTRIBUTE_get0_data(attr, 0, a4);
    }

    if ( X509at_get_attr_by_OBJ(a1, a2, attr_by_OBJ) == -1 )
    {
      v12 = X509at_get_attr(a1, v9);
      attr = v12;
      if ( a3 == -2 || X509_ATTRIBUTE_count(v12) == 1 )
      {
        return X509_ATTRIBUTE_get0_data(attr, 0, a4);
      }
    }
  }

  return nullptr;
}
