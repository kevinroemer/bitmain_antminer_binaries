int __fastcall UI_method_set_reader(int a1, int a2)
{
  if ( !a1 )
  {
    return -1;
  }

  *(_DWORD *)(a1 + 16) = a2;
  return 0;
}
