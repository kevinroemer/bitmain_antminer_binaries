int __fastcall EC_GROUP_get_asn1_flag(int a1)
{
  return *(_DWORD *)(a1 + 52) & 0x7FFFFFFF;
}
