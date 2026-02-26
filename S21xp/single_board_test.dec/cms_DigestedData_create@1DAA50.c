int __fastcall cms_DigestedData_create(int a1)
{
  int result; // r0
  char ***v3; // r4
  int v4; // r5
  char **v5; // r0
  char ***v6; // r7

  result = CMS_ContentInfo_new();
  v3 = (char ***)result;
  if ( result )
  {
    v4 = ASN1_item_new(CMS_DigestedData_it);
    if ( v4 )
    {
      v5 = OBJ_nid2obj(25u);
      v3[1] = (char **)v4;
      v6 = *(char ****)(v4 + 8);
      *v3 = v5;
      *(_DWORD *)v4 = 0;
      *v6 = OBJ_nid2obj(21u);
      X509_ALGOR_set_md(*(_DWORD **)(v4 + 4), a1);
      return (int)v3;
    }
    else
    {
      CMS_ContentInfo_free((int)v3);
      return 0;
    }
  }

  return result;
}
