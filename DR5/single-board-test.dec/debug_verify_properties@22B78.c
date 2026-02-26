int __fastcall debug_verify_properties(_DWORD *a1)
{
  debug_verify_property_1(a1, *a1);
  debug_verify_property_2(a1, *a1);
  debug_verify_property_4(a1, *a1);
  return debug_verify_property_5(a1, *a1);
}
