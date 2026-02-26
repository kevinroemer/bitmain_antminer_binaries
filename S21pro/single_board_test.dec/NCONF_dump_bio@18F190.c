int __fastcall NCONF_dump_bio(int a1)
{
  if ( a1 )
  {
    return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 24))(a1);
  }

  ERR_put_error(14, 105, 105, (int)"crypto/conf/conf_lib.c", 344);
  return 0;
}
