bool __fastcall ENGINE_set_default_string(int a1, char *s)
{
  int v5; // [sp+Ch] [bp-4h] BYREF

  v5 = 0;
  if ( CONF_parse_list(s, 44, 1, (int)int_def_cb, (int)&v5) )
  {
    return ENGINE_set_default(a1, v5);
  }

  ERR_put_error(38, 189, 150, "eng_fat.c", 142);
  ERR_add_error_data(2, "str=", s);
  return 0;
}
