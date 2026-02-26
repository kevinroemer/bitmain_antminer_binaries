int __fastcall CMS_set_detached(int *a1, int a2)
{
  int result; // r0
  int *v4; // r4
  int v5; // r5
  void *v6; // r0

  result = CMS_get0_content(a1);
  v4 = (int *)result;
  if ( result )
  {
    if ( a2 )
    {
      v6 = *(void **)result;
      if ( v6 )
      {
        ASN1_OCTET_STRING_free(v6);
        *v4 = 0;
      }

      return 1;
    }
    else
    {
      v5 = *(_DWORD *)result;
      if ( *(_DWORD *)result || (v5 = ASN1_OCTET_STRING_new(), (*v4 = v5) != 0) )
      {
        result = 1;
        *(_DWORD *)(v5 + 12) |= 32u;
      }
      else
      {
        ERR_put_error(46, 147, 65, (int)"cms_lib.c", 332);
        return 0;
      }
    }
  }

  return result;
}
