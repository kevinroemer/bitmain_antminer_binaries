int __fastcall CONF_dump_bio(int a1)
{
  _BYTE v2[16]; // [sp+4h] [bp-10h] BYREF

  CONF_set_nconf((int)v2, a1);
  return NCONF_dump_bio((int)v2);
}
