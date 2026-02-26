bool __fastcall crl_extension_match(int a1, int a2, int a3)
{
  int ext_by_NID; // r6
  int data; // r5
  int v9; // r6
  int v10; // r0
  int v11; // r1
  __int64 v12; // r2
  int ext; // r0

  ext_by_NID = X509_CRL_get_ext_by_NID(a1, a3, -1);
  if ( ext_by_NID < 0 )
  {
    data = 0;
  }
  else
  {
    if ( X509_CRL_get_ext_by_NID(a1, a3, ext_by_NID) != -1 )
    {
      return 0;
    }

    ext = X509_CRL_get_ext(a1, ext_by_NID);
    data = X509_EXTENSION_get_data(ext);
  }

  v9 = X509_CRL_get_ext_by_NID(a2, a3, -1);
  if ( v9 < 0 )
  {
    LODWORD(v12) = 1;
    v11 = 0;
  }
  else
  {
    if ( X509_CRL_get_ext_by_NID(a2, a3, v9) != -1 )
    {
      return 0;
    }

    v10 = X509_CRL_get_ext(a2, v9);
    v11 = X509_EXTENSION_get_data(v10);
    LODWORD(v12) = v11 == 0;
  }

  HIDWORD(v12) = data == 0;
  if ( ((unsigned int)v12 & HIDWORD(v12)) != 0 )
  {
    return 1;
  }

  if ( v12 )
  {
    return 0;
  }

  return ASN1_OCTET_STRING_cmp(data, v11) == 0;
}
