int __fastcall CMS_RecipientInfo_kari_orig_id_cmp(_DWORD *a1)
{
  _DWORD *v1; // r3

  if ( *a1 == 1 )
  {
    v1 = *(_DWORD **)(a1[1] + 4);
    if ( *v1 )
    {
      if ( *v1 == 1 )
      {
        return cms_keyid_cert_cmp(v1[1]);
      }
      else
      {
        return -1;
      }
    }
    else
    {
      return cms_ias_cert_cmp(v1[1]);
    }
  }
  else
  {
    ERR_put_error(46, 174, 181, (int)"crypto/cms/cms_kari.c", 98);
    return -2;
  }
}
