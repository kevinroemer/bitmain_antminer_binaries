int __fastcall EC_GROUP_set_asn1_flag(int result, int a2)
{
  *(_DWORD *)(result + 52) = *(_DWORD *)(result + 52) & 0x80000000 | a2 & 0x7FFFFFFF;
  return result;
}
