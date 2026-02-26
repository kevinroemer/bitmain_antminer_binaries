int __fastcall CMS_RecipientInfo_kari_get0_alg(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  if ( *a1 == 1 )
  {
    if ( a2 )
    {
      *a2 = *(_DWORD *)(a1[1] + 12);
    }

    if ( a3 )
    {
      *a3 = *(_DWORD *)(a1[1] + 8);
    }

    return 1;
  }
  else
  {
    ERR_put_error(46, 175, 181, (int)"crypto/cms/cms_kari.c", 28);
    return 0;
  }
}
