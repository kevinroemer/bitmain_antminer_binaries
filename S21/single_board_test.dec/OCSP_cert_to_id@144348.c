char ***__fastcall OCSP_cert_to_id(_DWORD *a1, int *a2, int a3)
{
  _DWORD *v5; // r5
  int issuer_name; // r7
  int *v7; // r0

  v5 = a1;
  if ( !a1 )
  {
    v5 = EVP_sha1();
  }

  if ( a2 )
  {
    issuer_name = X509_get_issuer_name(a2);
    a2 = (int *)X509_get0_serialNumber(a2);
  }
  else
  {
    issuer_name = X509_get_subject_name(a3);
  }

  v7 = (int *)X509_get0_pubkey_bitstr(a3);
  return OCSP_cert_id_new(v5, issuer_name, v7, a2);
}
