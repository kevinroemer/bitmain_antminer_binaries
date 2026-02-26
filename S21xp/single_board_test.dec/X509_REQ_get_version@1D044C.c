int __fastcall X509_REQ_get_version(int a1)
{
  return ASN1_INTEGER_get(*(_DWORD *)(a1 + 12));
}
