const char *__fastcall load_config(const char *a1)
{
  bool v2; // nf
  _DWORD *file; // r0
  size_t v5; // r6
  size_t v6; // r6
  char *v7; // r4
  _BYTE v8[92]; // [sp+Ch] [bp-100h] BYREF
  char v9[164]; // [sp+68h] [bp-A4h] BYREF

  if ( !cnfbuf )
  {
    cnfbuf = (int)_strdup(a1);
  }

  v2 = include_count - 9 < 0;
  ++include_count;
  if ( !(v2 ^ __OFSUB__(include_count, 10) | (include_count == 10)) )
  {
    return "Too many levels of JSON includes (limit 10) or a loop";
  }

  file = (_DWORD *)json_load_file(a1, 0, v8);
  if ( file && !*file )
  {
    config_loaded = 1;
    return (const char *)parse_config();
  }
  else
  {
    v5 = strlen(a1);
    v6 = strlen(v9) + v5 + 35;
    v7 = (char *)cgmalloc(v6, "cgminer.c", "load_config", 2064);
    snprintf(v7, v6, "JSON decode of file '%s' failed\n %s", a1, v9);
    return v7;
  }
}
