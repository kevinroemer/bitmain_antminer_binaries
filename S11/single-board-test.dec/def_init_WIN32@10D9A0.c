int __fastcall def_init_WIN32(int result)
{
  if ( result )
  {
    *(_DWORD *)(result + 8) = 0;
    *(_DWORD *)result = &WIN32_method;
    *(_DWORD *)(result + 4) = &CONF_type_win32;
    return 1;
  }

  return result;
}
