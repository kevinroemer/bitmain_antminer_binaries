bool __cdecl build_eeprom_data_pt2(bool pass, pattern_runtime_ctx *runtime, float *matrix)
{
  char time_stamp[48]; // [sp+14h] [bp+14h] BYREF
  char tmp1[256]; // [sp+44h] [bp+44h] BYREF
  eeprom_v1 *ctx; // [sp+144h] [bp+144h] BYREF
  uint16_t freqs[256]; // [sp+148h] [bp+148h] BYREF
  float max; // [sp+348h] [bp+348h]
  float min; // [sp+34Ch] [bp+34Ch]

  min = 0.0;
  max = 0.0;
  memset(freqs, 0, sizeof(freqs));
  ctx = nullptr;
  read_eeprom(g_rt.config->chain, &ctx);
  if ( ctx->data.version == 1 )
  {
    return match_level(ctx, runtime, matrix) == 0;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : can not find eeprom version\n", "build_eeprom_data_pt2");
  strcpy(tmp1, "can not find eeprom version");
  log_to_file(tmp1, time_stamp);
  return 0;
}
