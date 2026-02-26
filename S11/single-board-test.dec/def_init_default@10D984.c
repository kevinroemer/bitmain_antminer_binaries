int __fastcall def_init_default(int result)
{
  if ( result )
  {
    *(_DWORD *)(result + 8) = 0;
    *(_DWORD *)result = &default_method;
    *(_DWORD *)(result + 4) = &CONF_type_default;
    return 1;
  }

  return result;
}
