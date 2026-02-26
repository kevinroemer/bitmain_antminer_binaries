int __fastcall EC_GROUP_set_point_conversion_form(int result, int a2)
{
  *(_DWORD *)(result + 56) = a2;
  return result;
}
