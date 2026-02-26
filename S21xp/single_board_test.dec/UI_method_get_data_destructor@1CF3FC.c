int __fastcall UI_method_get_data_destructor(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 28);
  }

  return result;
}
