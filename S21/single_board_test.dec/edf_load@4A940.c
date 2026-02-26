eeprom_data_format_t *__cdecl edf_load(uint8_t *src, size_t len)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[256]; // [sp+3Ch] [bp+3Ch] BYREF
  int ret; // [sp+13Ch] [bp+13Ch]
  eeprom_data_format_t *ctx; // [sp+140h] [bp+140h]
  int i; // [sp+144h] [bp+144h]

  for ( i = 0; i < 2; ++i )
  {
    ctx = submodule_init[i]();
    if ( !ctx )
    {
      puts("edf_load failed no memory");
      exit(0);
    }

    ret = ctx->load(ctx, src, len, 14);
    if ( ret >= 0 && (ret & 2) != 0 )
    {
      return ctx;
    }

    ctx->destroy(ctx);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : got nothing\n\n", "edf_load");
  strcpy(tmp1, "got nothing\n");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
