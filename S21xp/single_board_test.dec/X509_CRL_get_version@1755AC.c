int __fastcall X509_CRL_get_version(_DWORD *a1)
{
  return ASN1_INTEGER_get(*a1);
}
