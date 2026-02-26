int __fastcall CONF_load_bio(int a1)
{
  int result; // r0
  _BYTE v2[8]; // [sp+4h] [bp-Ch] BYREF
  int v3; // [sp+Ch] [bp-4h]

  CONF_set_nconf((int)v2, a1);
  result = NCONF_load_bio((int)v2);
  if ( result )
  {
    return v3;
  }

  return result;
}
