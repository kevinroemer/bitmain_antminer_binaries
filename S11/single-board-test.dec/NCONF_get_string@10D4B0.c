int __fastcall NCONF_get_string(int a1, int a2, char *a3)
{
  int string; // r4

  string = CONF_get_string(a1, a2, a3);
  if ( !string )
  {
    if ( a1 )
    {
      ERR_put_error(14, 109, 108, (int)"conf_lib.c", 324);
      ERR_add_error_data(4, "group=", a2, " name=", a3);
    }
    else
    {
      ERR_put_error(14, 109, 106, (int)"conf_lib.c", 321);
    }
  }

  return string;
}
