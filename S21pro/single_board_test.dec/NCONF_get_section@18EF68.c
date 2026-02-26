int __fastcall NCONF_get_section(int a1, int a2)
{
  if ( a1 )
  {
    if ( a2 )
    {
      return CONF_get_section_values();
    }

    ERR_put_error(14, 108, 107, (int)"crypto/conf/conf_lib.c", 250);
  }
  else
  {
    ERR_put_error(14, 108, 105, (int)"crypto/conf/conf_lib.c", 245);
  }

  return 0;
}
