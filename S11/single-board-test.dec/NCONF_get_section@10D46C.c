int __fastcall NCONF_get_section(int a1, int a2)
{
  if ( a1 )
  {
    if ( a2 )
    {
      return CONF_get_section_values(a1, a2);
    }

    ERR_put_error(14, 108, 107, (int)"conf_lib.c", 301);
  }
  else
  {
    ERR_put_error(14, 108, 105, (int)"conf_lib.c", 296);
  }

  return 0;
}
