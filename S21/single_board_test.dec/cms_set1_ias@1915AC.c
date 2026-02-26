int __fastcall cms_set1_ias(int *a1, int a2)
{
  int *v4; // r4
  int issuer_name; // r0
  int v7; // r0
  size_t *v8; // r6
  int *serialNumber; // r0

  v4 = (int *)ASN1_item_new(CMS_IssuerAndSerialNumber_it);
  if ( !v4 )
  {
    goto LABEL_x5D6;
  }

  issuer_name = X509_get_issuer_name(a2);
  if ( !X509_NAME_set(v4, issuer_name) )
  {
    goto LABEL_x5D6;
  }

  v7 = a2;
  v8 = (size_t *)v4[1];
  serialNumber = (int *)X509_get_serialNumber(v7);
  if ( ASN1_STRING_copy(v8, serialNumber) )
  {
    ASN1_item_free(*a1, (int)CMS_IssuerAndSerialNumber_it);
    *a1 = (int)v4;
    return 1;
  }
  else
  {
LABEL_x5D6:
    ASN1_item_free((int)v4, (int)CMS_IssuerAndSerialNumber_it);
    ERR_put_error(46, 176, 65, (int)"crypto/cms/cms_lib.c", 567);
    return 0;
  }
}
