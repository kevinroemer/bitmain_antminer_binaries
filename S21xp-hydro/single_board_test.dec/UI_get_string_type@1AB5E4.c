int __fastcall UI_get_string_type(int result)
{
  if ( result )
  {
    return *(_DWORD *)result;
  }

  return result;
}
