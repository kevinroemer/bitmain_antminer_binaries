bool __fastcall ENGINE_set_default_string(int a1, char *s)
{
  int v4; // r2
  int v6; // [sp+Ch] [bp-4h] BYREF

  v6 = 0;
  if ( CONF_parse_list(s, 44, 1, (int (__fastcall *)(const char *, int, int))int_def_cb, (int)&v6) )
  {
    return ENGINE_set_default(a1, v6, v4);
  }

  ERR_put_error(38, 189, 150, (int)"crypto/engine/eng_fat.c", 86);
  ERR_add_error_data(2, "str=", s);
  return 0;
}
