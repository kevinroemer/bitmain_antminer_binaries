size_t __fastcall cms_ias_cert_cmp(int *a1, int a2)
{
  int v3; // r6
  int issuer_name; // r0
  size_t result; // r0
  int v7; // r5
  int serialNumber; // r1

  v3 = *a1;
  issuer_name = X509_get_issuer_name(a2);
  result = X509_NAME_cmp(v3, issuer_name);
  if ( !result )
  {
    v7 = a1[1];
    serialNumber = X509_get_serialNumber(a2);
    return ASN1_INTEGER_cmp(v7, serialNumber);
  }

  return result;
}
