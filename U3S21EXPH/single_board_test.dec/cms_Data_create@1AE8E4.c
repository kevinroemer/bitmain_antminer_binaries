int *cms_Data_create()
{
  int *v0; // r4
  int *v1; // r0
  int *v2; // r5
  int v3; // r0

  v0 = (int *)ASN1_item_new((int)CMS_ContentInfo_it);
  if ( v0 )
  {
    *v0 = (int)OBJ_nid2obj(21u);
    v1 = (int *)CMS_get0_content(v0);
    v2 = v1;
    if ( v1 )
    {
      v3 = *v1;
      if ( v3 || (v3 = ASN1_OCTET_STRING_new(), (*v2 = v3) != 0) )
      {
        *(_DWORD *)(v3 + 12) |= 32u;
      }
      else
      {
        ERR_put_error(46, 147, 65, (int)"cms_lib.c", 332);
      }
    }
  }

  return v0;
}
