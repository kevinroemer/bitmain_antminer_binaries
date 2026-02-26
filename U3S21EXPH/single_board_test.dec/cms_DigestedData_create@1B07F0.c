char ***__fastcall cms_DigestedData_create(int a1)
{
  char ***v2; // r4
  char **v3; // r5
  char **v4; // r0
  char ***v5; // r7

  v2 = (char ***)CMS_ContentInfo_new();
  if ( !v2 )
  {
    return v2;
  }

  v3 = (char **)ASN1_item_new((int)&CMS_DigestedData_it);
  if ( v3 )
  {
    v4 = OBJ_nid2obj(25u);
    v2[1] = v3;
    v5 = (char ***)v3[2];
    *v2 = v4;
    *v3 = nullptr;
    *v5 = OBJ_nid2obj(21u);
    cms_DigestAlgorithm_set((int)v3[1], a1);
    return v2;
  }

  CMS_ContentInfo_free(v2);
  return nullptr;
}
