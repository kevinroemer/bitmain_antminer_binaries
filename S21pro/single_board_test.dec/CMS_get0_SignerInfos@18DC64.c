int __fastcall CMS_get0_SignerInfos(int *a1)
{
  int v2; // r3
  int result; // r0

  if ( OBJ_obj2nid(*a1) == (char *)22 )
  {
    v2 = a1[1];
    result = v2;
    if ( v2 )
    {
      return *(_DWORD *)(v2 + 20);
    }
  }
  else
  {
    ERR_put_error(46, 133, 108, (int)"crypto/cms/cms_sd.c", 26);
    return 0;
  }

  return result;
}
