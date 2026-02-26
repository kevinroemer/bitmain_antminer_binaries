int __fastcall cms_keyid_cert_cmp(int a1, int a2)
{
  int v3; // r0

  v3 = X509_get0_subject_key_id(a2);
  if ( v3 )
  {
    return ASN1_OCTET_STRING_cmp(a1, v3);
  }
  else
  {
    return -1;
  }
}
