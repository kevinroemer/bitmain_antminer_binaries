int __fastcall ASN1_STRING_get0_data(int a1)
{
  return *(_DWORD *)(a1 + 8);
}
