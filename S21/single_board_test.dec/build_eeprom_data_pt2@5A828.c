bool __cdecl build_eeprom_data_pt2(
        bool pass,
        uint8_t *eeprom_data,
        size_t *len_p,
        size_t *offset_p,
        pattern_runtime_ctx *runtime,
        float *matrix)
{
  char time_stamp[48]; // [sp+10h] [bp+10h] BYREF
  char tmp1[256]; // [sp+40h] [bp+40h] BYREF
  eeprom_data_format_t *eep_ctx; // [sp+140h] [bp+140h] BYREF
  size_t offset1; // [sp+144h] [bp+144h]
  size_t len1; // [sp+148h] [bp+148h]
  size_t offset2; // [sp+14Ch] [bp+14Ch]
  size_t len2; // [sp+150h] [bp+150h]
  size_t len_region_3; // [sp+158h] [bp+158h]
  size_t level_tmp_len; // [sp+15Ch] [bp+15Ch]
  uint8_t level_tmp[128]; // [sp+160h] [bp+160h] BYREF
  bool benc_region1; // [sp+2E3h] [bp+2E3h]
  size_t len; // [sp+2E4h] [bp+2E4h]
  float max; // [sp+2E8h] [bp+2E8h]
  float min; // [sp+2ECh] [bp+2ECh]
  bool temp; // [sp+2F3h] [bp+2F3h]
  uint32_t frequency; // [sp+2F4h] [bp+2F4h]
  uint32_t voltage; // [sp+2F8h] [bp+2F8h]
  uint32_t level; // [sp+2FCh] [bp+2FCh]
  uint32_t i; // [sp+300h] [bp+300h]
  eeprom_data_format_t *ctx; // [sp+304h] [bp+304h]

  i = 0;
  level = 0;
  voltage = 0;
  frequency = 0;
  temp = 1;
  min = 0.0;
  max = 0.0;
  len = 256;
  level_tmp_len = 128;
  len_region_3 = 256;
  len2 = 256;
  offset2 = 0;
  len1 = 256;
  offset1 = 0;
  benc_region1 = 0;
  memset(level_tmp, 0, sizeof(level_tmp));
  ctx = nullptr;
  read_eeprom(g_rt.config->chain, &eep_ctx);
  if ( eep_ctx->version_get(eep_ctx) == 4 )
  {
    ctx = edf_create_ctx(5);
    if ( !ctx )
    {
      return 0;
    }

    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : copy v4 to v5\n", "build_eeprom_data_pt2");
    strcpy(tmp1, "copy v4 to v5");
    log_to_file(tmp1, time_stamp);
    copy_v4_to_v5(eep_ctx, ctx);
    benc_region1 = 1;
    if ( eep_ctx )
    {
      eep_ctx->destroy(eep_ctx);
      eep_ctx = nullptr;
    }

    goto LABEL_xACC;
  }

  if ( eep_ctx->version_get(eep_ctx) == 5 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : read eeprom is version 5\n", "build_eeprom_data_pt2");
    strcpy(tmp1, "read eeprom is version 5");
    log_to_file(tmp1, time_stamp);
    ctx = eep_ctx;

LABEL_xACC:
    if ( match_level(ctx, runtime, matrix) )
    {
      if ( ctx )
      {
        ctx->destroy(ctx);
        ctx = nullptr;
      }

      return 0;
    }
    else
    {
      if ( ctx )
      {
        ctx->destroy(ctx);
        ctx = nullptr;
      }

      return 1;
    }
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : can not find eeprom version\n", "build_eeprom_data_pt2");
  strcpy(tmp1, "can not find eeprom version");
  log_to_file(tmp1, time_stamp);
  if ( eep_ctx )
  {
    eep_ctx->destroy(eep_ctx);
    eep_ctx = nullptr;
  }

  return 0;
}
