int __fastcall X509_get_version(_DWORD *a1)
{
  return ASN1_INTEGER_get(*a1);
}
