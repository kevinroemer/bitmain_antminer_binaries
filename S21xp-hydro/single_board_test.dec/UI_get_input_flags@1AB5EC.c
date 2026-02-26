int __fastcall UI_get_input_flags(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 8);
  }

  return result;
}
