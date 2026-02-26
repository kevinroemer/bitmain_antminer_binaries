int __fastcall UI_method_set_closer(int a1, int a2)
{
  if ( !a1 )
  {
    return -1;
  }

  *(_DWORD *)(a1 + 20) = a2;
  return 0;
}
