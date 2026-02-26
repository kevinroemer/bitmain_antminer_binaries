void ****__fastcall OCSP_cert_to_id(int *a1, int serialNumber, int a3)
{
  int *v3; // r5
  int issuer_name; // r7
  int *v7; // r0

  v3 = a1;
  if ( !a1 )
  {
    v3 = (int *)EVP_sha1();
  }

  if ( serialNumber )
  {
    issuer_name = X509_get_issuer_name(serialNumber);
    serialNumber = X509_get_serialNumber(serialNumber);
  }
  else
  {
    issuer_name = X509_get_subject_name(a3);
  }

  v7 = (int *)X509_get0_pubkey_bitstr(a3);
  return OCSP_cert_id_new(v3, issuer_name, v7, serialNumber);
}
