int __fastcall cms_set1_keyid(void **a1, int a2)
{
  int v4; // r4
  signed int *v5; // r6

  X509_check_purpose(a2, -1, -1);
  v4 = *(_DWORD *)(a2 + 56);
  if ( v4 )
  {
    v5 = ASN1_STRING_dup(v4);
    if ( v5 )
    {
      if ( *a1 )
      {
        ASN1_OCTET_STRING_free(*a1);
      }

      *a1 = v5;
      return 1;
    }
    else
    {
      ERR_put_error(46, 177, 65, (int)"cms_lib.c", 645);
      return 0;
    }
  }
  else
  {
    ERR_put_error(46, 177, 160, (int)"cms_lib.c", 640);
    return 0;
  }
}
