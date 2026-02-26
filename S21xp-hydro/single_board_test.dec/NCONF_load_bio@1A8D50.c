int __fastcall NCONF_load_bio(int a1)
{
  if ( a1 )
  {
    return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 20))(a1);
  }

  ERR_put_error(14, 110, 105, (int)"conf_lib.c", 286);
  return 0;
}
