int __fastcall X509_get_extension_flags(int a1)
{
  X509_check_purpose(a1, -1, -1);
  return *(_DWORD *)(a1 + 128);
}
