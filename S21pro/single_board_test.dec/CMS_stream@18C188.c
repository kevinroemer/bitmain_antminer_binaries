int __fastcall CMS_stream(_DWORD *a1, int a2)
{
  int result; // r0
  int *v4; // r4
  int v5; // r5

  result = CMS_get0_content(a2);
  v4 = (int *)result;
  if ( result )
  {
    v5 = *(_DWORD *)result;
    if ( *(_DWORD *)result || (v5 = ASN1_OCTET_STRING_new(), (*v4 = v5) != 0) )
    {
      *(_DWORD *)(v5 + 12) = *(_DWORD *)(v5 + 12) & 0xFFFFFFCF | 0x10;
      *a1 = v5 + 8;
      return 1;
    }
    else
    {
      ERR_put_error(46, 155, 65, (int)"crypto/cms/cms_io.c", 31);
      return 0;
    }
  }

  return result;
}
