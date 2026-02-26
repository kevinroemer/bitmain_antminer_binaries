int *cms_Data_create()
{
  int *v0; // r4

  v0 = (int *)CMS_ContentInfo_new();
  if ( v0 )
  {
    *v0 = (int)OBJ_nid2obj(21u);
    CMS_set_detached(v0, 0);
  }

  return v0;
}
