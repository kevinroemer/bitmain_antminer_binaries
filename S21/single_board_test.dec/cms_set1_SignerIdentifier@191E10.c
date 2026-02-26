int __fastcall cms_set1_SignerIdentifier(_DWORD *a1, int a2, int a3)
{
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      ERR_put_error(46, 146, 150, (int)"crypto/cms/cms_sd.c", 186);
      return 0;
    }

    if ( !cms_set1_keyid(a1 + 1, a2) )
    {
      return 0;
    }
  }

  else if ( !cms_set1_ias(a1 + 1, a2) )
  {
    return 0;
  }

  *a1 = a3;
  return 1;
}
