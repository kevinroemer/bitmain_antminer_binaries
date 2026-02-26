int __fastcall ASN1_STRING_data(int a1)
{
  return *(_DWORD *)(a1 + 8);
}
