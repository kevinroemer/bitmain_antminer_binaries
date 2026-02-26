int __fastcall CONF_get_section(int result, int a2)
{
  int v2; // r4
  int v4; // r0
  _BYTE v5[8]; // [sp+Ch] [bp-Ch] BYREF
  int v6; // [sp+14h] [bp-4h]

  v2 = result;
  if ( result )
  {
    v4 = default_CONF_method;
    if ( !default_CONF_method )
    {
      v4 = NCONF_default();
      default_CONF_method = v4;
    }

    (*(void (__fastcall **)(_BYTE *))(v4 + 8))(v5);
    v6 = v2;
    if ( a2 )
    {
      return CONF_get_section_values(v5, a2);
    }
    else
    {
      ERR_put_error(14, 108, 107, (int)"conf_lib.c", 301);
      return 0;
    }
  }

  return result;
}
