int __fastcall CMS_RecipientInfo_ktri_get0_signer_id(_DWORD *a1)
{
  if ( !*a1 )
  {
    return cms_SignerIdentifier_get0_signer_id(*(_DWORD *)(a1[1] + 4));
  }

  ERR_put_error(46, 143, 124, (int)"cms_env.c", 318);
  return 0;
}
