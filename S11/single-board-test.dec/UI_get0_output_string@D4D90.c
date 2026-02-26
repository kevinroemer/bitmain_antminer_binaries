int __fastcall UI_get0_output_string(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 4);
  }

  return result;
}
