int __fastcall asn1_get_field_ptr(_DWORD *a1, int a2)
{
  return *a1 + *(_DWORD *)(a2 + 8);
}
