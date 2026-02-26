int __fastcall cms_set1_SignerIdentifier(int a1, int a2, int a3)
{
  if ( !a3 )
  {
    if ( cms_set1_ias((void **)(a1 + 4), a2) )
    {
      *(_DWORD *)a1 = 0;
      return 1;
    }

    return 0;
  }

  if ( a3 != 1 )
  {
    ERR_put_error(46, 146, 150, (int)"cms_sd.c", 211);
    return 0;
  }

  if ( !cms_set1_keyid((void **)(a1 + 4), a2) )
  {
    return 0;
  }

  *(_DWORD *)a1 = a3;
  return 1;
}
