int __fastcall CMS_SignedData_init(int *a1)
{
  int v2; // r3
  int result; // r0
  _DWORD *v4; // r0
  char ***v5; // r6
  void **v6; // r0
  char **v7; // r0

  if ( a1[1] )
  {
    if ( OBJ_obj2nid(*a1) != (char *)22 )
    {
      ERR_put_error(46, 133, 108, (int)"cms_sd.c", 72);
      return 0;
    }

    v2 = a1[1];
  }
  else
  {
    v4 = (_DWORD *)ASN1_item_new((int)&CMS_SignedData_it);
    a1[1] = (int)v4;
    if ( !v4 )
    {
      ERR_put_error(46, 149, 65, (int)"cms_sd.c", 83);
      return 0;
    }

    v5 = (char ***)v4[2];
    *v4 = 1;
    *v5 = OBJ_nid2obj(21u);
    v6 = (void **)*a1;
    *(_DWORD *)(*(_DWORD *)(a1[1] + 8) + 8) = 1;
    ASN1_OBJECT_free(v6);
    v7 = OBJ_nid2obj(22u);
    v2 = a1[1];
    *a1 = (int)v7;
  }

  result = 1;
  if ( !v2 )
  {
    return 0;
  }

  return result;
}
