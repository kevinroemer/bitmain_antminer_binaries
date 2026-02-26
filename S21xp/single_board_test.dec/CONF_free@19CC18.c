int __fastcall CONF_free(int a1)
{
  _BYTE v2[12]; // [sp+4h] [bp-Ch] BYREF

  CONF_set_nconf((int)v2, a1);
  return NCONF_free_data((int)v2);
}
