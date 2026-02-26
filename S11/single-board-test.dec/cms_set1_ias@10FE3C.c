int __fastcall cms_set1_ias(void **a1, int a2)
{
  _DWORD *v4; // r4
  int issuer_name; // r0
  int v7; // r0
  signed int *v8; // r5
  int *serialNumber; // r0

  v4 = (_DWORD *)ASN1_item_new((int)&CMS_IssuerAndSerialNumber_it);
  if ( !v4 )
  {
    goto LABEL_xE66;
  }

  issuer_name = X509_get_issuer_name(a2);
  if ( !X509_NAME_set(v4, issuer_name)
    || (v7 = a2,
        v8 = (signed int *)v4[1],
        serialNumber = (int *)X509_get_serialNumber(v7),
        !ASN1_STRING_copy(v8, serialNumber)) )
  {
    ASN1_item_free(v4, (int)&CMS_IssuerAndSerialNumber_it);

LABEL_xE66:
    ERR_put_error(46, 176, 65, (int)"cms_lib.c", 631);
    return 0;
  }

  if ( *a1 )
  {
    ASN1_item_free(*a1, (int)&CMS_IssuerAndSerialNumber_it);
  }

  *a1 = v4;
  return 1;
}
