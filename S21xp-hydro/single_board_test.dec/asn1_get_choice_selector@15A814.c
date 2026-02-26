int __fastcall asn1_get_choice_selector(_DWORD *a1, int a2)
{
  return *(_DWORD *)(*a1 + *(_DWORD *)(a2 + 4));
}
