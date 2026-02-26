int __fastcall def_is_number(int a1, int a2)
{
  return *(_WORD *)(*(_DWORD *)(a1 + 4) + 2 * a2) & 1;
}
