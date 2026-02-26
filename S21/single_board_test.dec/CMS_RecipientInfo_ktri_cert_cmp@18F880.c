int __fastcall CMS_RecipientInfo_ktri_cert_cmp(_DWORD *a1)
{
  if ( !*a1 )
  {
    return cms_SignerIdentifier_cert_cmp(*(_DWORD *)(a1[1] + 4));
  }

  ERR_put_error(46, 139, 124, (int)"crypto/cms/cms_env.c", 273);
  return -2;
}
