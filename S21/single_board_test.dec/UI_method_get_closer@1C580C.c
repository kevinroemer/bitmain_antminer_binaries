int __fastcall UI_method_get_closer(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 20);
  }

  return result;
}
