bool __fastcall crl_extension_match(int a1, int a2)
{
  int data; // r6
  int v6; // r0
  int v7; // r0
  __int64 v8; // r2
  int ext; // r0

  if ( X509_CRL_get_ext_by_NID(a1) < 0 )
  {
    if ( X509_CRL_get_ext_by_NID(a2) < 0 )
    {
      return 1;
    }

    data = 0;
  }
  else
  {
    if ( X509_CRL_get_ext_by_NID(a1) != -1 )
    {
      return 0;
    }

    ext = X509_CRL_get_ext(a1);
    data = X509_EXTENSION_get_data(ext);
    if ( X509_CRL_get_ext_by_NID(a2) < 0 )
    {
      return !data;
    }
  }

  if ( X509_CRL_get_ext_by_NID(a2) != -1 )
  {
    return 0;
  }

  v6 = X509_CRL_get_ext(a2);
  v7 = X509_EXTENSION_get_data(v6);
  HIDWORD(v8) = v7 == 0;
  LODWORD(v8) = data == 0;
  if ( ((unsigned int)v8 & HIDWORD(v8)) != 0 )
  {
    return 1;
  }

  if ( v8 )
  {
    return 0;
  }

  return ASN1_OCTET_STRING_cmp(data, v7) == 0;
}
