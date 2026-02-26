int __fastcall CMS_set_detached(int *a1, int a2)
{
  int result; // r0
  int *v4; // r4
  int v5; // r5

  result = CMS_get0_content(a1);
  v4 = (int *)result;
  if ( result )
  {
    if ( a2 )
    {
      ASN1_OCTET_STRING_free(*(_DWORD *)result);
      *v4 = 0;
      return 1;
    }
    else
    {
      v5 = *(_DWORD *)result;
      if ( *(_DWORD *)result || (v5 = ASN1_OCTET_STRING_new(), (*v4 = v5) != 0) )
      {
        *(_DWORD *)(v5 + 12) |= 32u;
        return 1;
      }
      else
      {
        ERR_put_error(46, 147, 65, (int)"crypto/cms/cms_lib.c", 281);
        return 0;
      }
    }
  }

  return result;
}
