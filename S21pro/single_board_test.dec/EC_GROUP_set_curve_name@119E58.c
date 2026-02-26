int __fastcall EC_GROUP_set_curve_name(int result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}
