int __fastcall NCONF_load(int a1)
{
  if ( a1 )
  {
    return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 36))(a1);
  }

  ERR_put_error(14, 113, 105, (int)"conf_lib.c", 261);
  return 0;
}
