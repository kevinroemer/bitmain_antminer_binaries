int __fastcall def_init_default(int result)
{
  if ( result )
  {
    *(_DWORD *)result = &default_method;
    *(_DWORD *)(result + 4) = "\b";
    *(_DWORD *)(result + 8) = 0;
    return 1;
  }

  return result;
}
