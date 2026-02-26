int __fastcall NCONF_get_string(int a1, int a2, int a3)
{
  int result; // r0

  result = CONF_get_string();
  if ( !result )
  {
    if ( a1 )
    {
      ERR_put_error(14, 109, 108, (int)"crypto/conf/conf_lib.c", 273);
      ERR_add_error_data(4, "group=", a2, " name=", a3);
    }
    else
    {
      ERR_put_error(14, 109, 106, (int)"crypto/conf/conf_lib.c", 270);
    }

    return 0;
  }

  return result;
}
