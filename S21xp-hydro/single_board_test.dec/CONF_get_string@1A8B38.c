int __fastcall CONF_get_string(int a1, int a2, char *a3)
{
  int v6; // r0
  int string; // r4
  _BYTE v9[8]; // [sp+Ch] [bp-10h] BYREF
  int v10; // [sp+14h] [bp-8h]

  if ( a1 )
  {
    v6 = default_CONF_method;
    if ( !default_CONF_method )
    {
      v6 = NCONF_default();
      default_CONF_method = v6;
    }

    (*(void (__fastcall **)(_BYTE *))(v6 + 8))(v9);
    v10 = a1;
    string = CONF_get_string((int)v9, a2, a3);
    if ( !string )
    {
      ERR_put_error(14, 109, 108, (int)"conf_lib.c", 324);
      ERR_add_error_data(4, "group=", a2, " name=", a3);
    }
  }
  else
  {
    string = CONF_get_string(0, a2, a3);
    if ( !string )
    {
      ERR_put_error(14, 109, 106, (int)"conf_lib.c", 321);
    }
  }

  return string;
}
