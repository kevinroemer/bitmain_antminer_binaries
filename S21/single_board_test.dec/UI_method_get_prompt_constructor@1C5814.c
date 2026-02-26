int __fastcall UI_method_get_prompt_constructor(int result)
{
  if ( result )
  {
    return *(_DWORD *)(result + 32);
  }

  return result;
}
