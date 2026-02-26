int __fastcall cms_set1_keyid(int *a1, int a2)
{
  int *v3; // r0
  int v4; // r4

  v3 = (int *)X509_get0_subject_key_id(a2);
  if ( v3 )
  {
    v4 = ASN1_STRING_dup(v3);
    if ( v4 )
    {
      ASN1_OCTET_STRING_free(*a1);
      *a1 = v4;
      return 1;
    }
    else
    {
      ERR_put_error(46, 177, 65, (int)"crypto/cms/cms_lib.c", 582);
      return 0;
    }
  }
  else
  {
    ERR_put_error(46, 177, 160, (int)"crypto/cms/cms_lib.c", 577);
    return 0;
  }
}
