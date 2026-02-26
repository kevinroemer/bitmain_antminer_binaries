int __fastcall UI_method_get_writer(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 8);
  }

  return result;
}
