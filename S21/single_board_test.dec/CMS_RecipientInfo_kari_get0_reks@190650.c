int __fastcall CMS_RecipientInfo_kari_get0_reks(_DWORD *a1)
{
  if ( *a1 == 1 )
  {
    return *(_DWORD *)(a1[1] + 16);
  }

  ERR_put_error(46, 172, 181, (int)"crypto/cms/cms_kari.c", 45);
  return 0;
}
