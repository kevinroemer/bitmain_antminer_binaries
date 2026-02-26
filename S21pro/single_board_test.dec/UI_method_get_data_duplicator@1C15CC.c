int __fastcall UI_method_get_data_duplicator(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 24);
  }

  return result;
}
