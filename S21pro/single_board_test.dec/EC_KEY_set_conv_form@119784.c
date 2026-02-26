int __fastcall EC_KEY_set_conv_form(int result, int a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(result + 12);
  *(_DWORD *)(result + 28) = a2;
  if ( v2 )
  {
    return EC_GROUP_set_point_conversion_form(v2, a2);
  }

  return result;
}
