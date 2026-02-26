int __fastcall CMS_RecipientInfo_set0_pkey(_DWORD *a1, int a2)
{
  if ( *a1 )
  {
    ERR_put_error(46, 145, 124, (int)"crypto/cms/cms_env.c", 282);
    return 0;
  }
  else
  {
    EVP_PKEY_free(*(_DWORD *)(a1[1] + 20));
    *(_DWORD *)(a1[1] + 20) = a2;
    return 1;
  }
}
