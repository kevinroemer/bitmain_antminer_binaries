int __fastcall UI_add_user_data(int a1, int a2)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = a2;
  return result;
}
