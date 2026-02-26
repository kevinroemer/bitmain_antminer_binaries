int __fastcall EC_GROUP_set_asn1_flag(int result, int a2)
{
  *(_DWORD *)(result + 20) = a2;
  return result;
}
