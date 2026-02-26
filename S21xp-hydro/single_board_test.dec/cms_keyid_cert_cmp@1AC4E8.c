int __fastcall cms_keyid_cert_cmp(int a1, int a2)
{
  int v4; // r1

  X509_check_purpose(a2, -1, -1);
  v4 = *(_DWORD *)(a2 + 56);
  if ( v4 )
  {
    return ASN1_OCTET_STRING_cmp(a1, v4);
  }
  else
  {
    return -1;
  }
}
