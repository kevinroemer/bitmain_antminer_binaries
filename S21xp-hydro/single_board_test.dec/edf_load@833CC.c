eeprom_data_format_t *__cdecl edf_load(uint8_t *src, size_t len)
{
  char time_stamp[48]; // [sp+Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+3Ch] [bp+3Ch] BYREF
  int ret; // [sp+83Ch] [bp+83Ch]
  eeprom_data_format_t *ctx; // [sp+840h] [bp+840h]
  int i; // [sp+844h] [bp+844h]

  for ( i = 0; i < 3; ++i )
  {
    ctx = submodule_init[i]();
    ret = ctx->load(ctx, src, len, 14);
    if ( ret >= 0 && (ret & 2) != 0 )
    {
      return ctx;
    }

    ctx->destroy(ctx);
  }

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1E4C80, time_stamp);
  printf("%s: got nothing\n\n", "edf_load");
  strcpy(tmp1, "got nothing\n");
  log_to_file(tmp1, time_stamp);
  return nullptr;
}
