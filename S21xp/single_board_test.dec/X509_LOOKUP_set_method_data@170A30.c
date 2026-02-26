int __fastcall X509_LOOKUP_set_method_data(int a1, int a2)
{
  *(_DWORD *)(a1 + 12) = a2;
  return 1;
}
