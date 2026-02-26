int __fastcall X509_get_issuer_name(int a1)
{
  return *(_DWORD *)(*(_DWORD *)a1 + 12);
}
