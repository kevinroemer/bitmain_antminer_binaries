int __fastcall CONF_get_number(int a1, int a2, int a3)
{
  int number_e; // r4
  int result; // r0
  int v8; // [sp+0h] [bp-10h] BYREF
  _BYTE v9[12]; // [sp+4h] [bp-Ch] BYREF

  v8 = 0;
  ERR_set_mark();
  if ( a1 )
  {
    CONF_set_nconf((int)v9, a1);
    number_e = NCONF_get_number_e((int)v9, a2, a3, &v8);
  }
  else
  {
    number_e = NCONF_get_number_e(0, a2, a3, &v8);
  }

  ERR_pop_to_mark();
  result = number_e;
  if ( number_e )
  {
    return v8;
  }

  return result;
}
