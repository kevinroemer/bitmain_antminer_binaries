int __fastcall CONF_get_section(int result, int a2)
{
  _BYTE v3[16]; // [sp+4h] [bp-10h] BYREF

  if ( result )
  {
    CONF_set_nconf((int)v3, result);
    return NCONF_get_section((int)v3, a2);
  }

  return result;
}
