int __fastcall ASN1_STRING_type(int a1)
{
  return *(_DWORD *)(a1 + 4);
}
