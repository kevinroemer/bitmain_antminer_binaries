int __fastcall UI_method_get_reader(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 16);
  }

  return result;
}
