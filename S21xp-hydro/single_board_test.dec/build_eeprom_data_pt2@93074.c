bool __cdecl build_eeprom_data_pt2(
        bool pass,
        uint8_t *eeprom_data,
        size_t *len_p,
        size_t *offset_p,
        pattern_runtime_ctx *runtime,
        float *matrix)
{
  float v6; // s0
  char v8; // r3
  int v9; // r3
  edf_i8_set pcb_temp_in_set; // r4
  int min_value; // r0
  edf_i8_set pcb_temp_out_set; // r4
  int max_value; // r0
  edf_u8_set pt2_count_set; // r4
  char v15; // r0
  int v16; // r4
  int v17; // r0
  char tmp42[256]; // [sp+2Ch] [bp+1Ch] BYREF
  eeprom_data_format_t *eep_ctx; // [sp+12Ch] [bp+11Ch] BYREF
  size_t offset1; // [sp+130h] [bp+120h] BYREF
  size_t len1; // [sp+134h] [bp+124h] BYREF
  size_t offset2; // [sp+138h] [bp+128h] BYREF
  size_t len2; // [sp+13Ch] [bp+12Ch] BYREF
  size_t offset_region_3; // [sp+140h] [bp+130h] BYREF
  size_t len_region_3; // [sp+144h] [bp+134h] BYREF
  size_t level_tmp_len; // [sp+148h] [bp+138h] BYREF
  uint8_t level_tmp[128]; // [sp+14Ch] [bp+13Ch] BYREF
  size_t len; // [sp+2CCh] [bp+2BCh]
  float max; // [sp+2D0h] [bp+2C0h]
  float min; // [sp+2D4h] [bp+2C4h]
  bool temp; // [sp+2DBh] [bp+2CBh]
  uint32_t frequency; // [sp+2DCh] [bp+2CCh]
  uint32_t voltage; // [sp+2E0h] [bp+2D0h]
  uint32_t i; // [sp+2E4h] [bp+2D4h]
  int i_0; // [sp+2E8h] [bp+2D8h]
  eeprom_data_format_t *ctx; // [sp+2ECh] [bp+2DCh]
  bool benc_region1; // [sp+2F3h] [bp+2E3h]
  uint32_t level; // [sp+2F4h] [bp+2E4h]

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

    strcpy(tmp42, "copy v4 to v5");
    puts(tmp42);
    copy_v4_to_v5(eep_ctx, ctx);
    benc_region1 = 1;
    if ( eep_ctx )
    {
      eep_ctx->destroy(eep_ctx);
      eep_ctx = nullptr;
    }

    goto LABEL_x32BE;
  }

  if ( eep_ctx->version_get(eep_ctx) == 5 )
  {
    strcpy(tmp42, "read eeprom is version 5");
    puts(tmp42);
    ctx = eep_ctx;
    goto LABEL_x32BE;
  }

  if ( eep_ctx->version_get(eep_ctx) == 6 )
  {
    strcpy(tmp42, "read eeprom is version 6");
    puts(tmp42);
    ctx = eep_ctx;

LABEL_x32BE:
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
      get_freq_matrix_min(matrix, runtime->config->asics);
      min = v6;
      get_freq_matrix_max(matrix, runtime->config->asics);
      max = v6;
      ctx->sweep_freq_base_set(ctx, (unsigned int)min);
      runtime->sweep.eeprom_freq_step = (int)(float)((float)((float)(max - min) / 15.0) + 1.0);
      printf("reset min=%f,max=%f, eeprom_freq_step =%d\n", min, max, runtime->sweep.eeprom_freq_step);
      ctx->sweep_freq_step_set(ctx, runtime->sweep.eeprom_freq_step);
      printf("dump level_temp:%f\n", min);
      for ( i_0 = 0; runtime->config->asics > i_0; ++i_0 )
      {
        level = (unsigned int)(float)((float)(matrix[i_0] - min) / (float)runtime->sweep.eeprom_freq_step);
        if ( level > 14 )
        {
          level = 15;
        }

        if ( (i_0 & 1) != 0 )
        {
          v8 = 16 * level;
        }
        else
        {
          v8 = level;
        }

        level_tmp[i_0 / 2] |= v8;
        if ( (i_0 & 1) != 0 )
        {
          v9 = level_tmp[i_0 / 2] >> 4;
        }
        else
        {
          v9 = level_tmp[i_0 / 2] & 0xF;
        }

        printf("%d-(%d) ", level, v9);
        if ( !(i_0 % runtime->config->asics_in_domain) )
        {
          if ( i_0 )
          {
            putchar(10);
          }
        }
      }

      putchar(10);
      ctx->sweep_level_set(ctx, level_tmp, &level_tmp_len);
      ctx->sweep_hashrate_set(ctx, (unsigned int)(float)(runtime->nonce_rate * 10000.0));
      pcb_temp_in_set = ctx->pcb_temp_in_set;
      min_value = pf_get_min_value((int8_t *)runtime->tempval, runtime->config->board.sensor.sensor_num);
      pcb_temp_in_set(ctx, min_value);
      pcb_temp_out_set = ctx->pcb_temp_out_set;
      max_value = pf_get_max_value((int8_t *)runtime->tempval, runtime->config->board.sensor.sensor_num);
      pcb_temp_out_set(ctx, max_value);
      ctx->test_version_set(ctx, 0);
      ctx->test_standard_set(ctx, 1);
      ctx->pt2_result_set(ctx, pass);
      ctx->sweep_result_set(ctx, pass);
      pt2_count_set = ctx->pt2_count_set;
      v15 = ctx->pt2_count_get(ctx);
      pt2_count_set(ctx, v15 + 1);
      if ( benc_region1 )
      {
        ctx->region_1_encode(ctx, (char *)eeprom_data, &len1, &offset1);
        snprintf(tmp42, 256u, "region1 len=%d, offset1=%d", len1, offset1);
        puts(tmp42);
      }
      else
      {
        len1 = 0;
        offset1 = 0;
      }

      ctx->region_2_encode(ctx, (char *)&eeprom_data[len1], &len2, &offset2);
      snprintf(tmp42, 256u, "region2 len=%d offset2=%d", len2, offset2);
      puts(tmp42);
      ctx->region_3_encode(ctx, (char *)&eeprom_data[len2 + len1], &len_region_3, &offset_region_3);
      *len_p = len1 + len2 + len_region_3;
      snprintf(tmp42, 256u, "region3 len=%d offset3=%d", len_region_3, offset_region_3);
      puts(tmp42);
      snprintf(tmp42, 256u, "all region len = %d", *len_p);
      puts(tmp42);
      if ( benc_region1 )
      {
        *offset_p = 0;
      }
      else
      {
        *offset_p = offset2;
      }

      v16 = ctx->sweep_freq_base_get(ctx);
      v17 = ctx->sweep_freq_step_get(ctx);
      snprintf(tmp42, 256u, "base: %d, step:%d", v16, v17);
      puts(tmp42);
      ctx->dump_data(ctx);
      if ( ctx )
      {
        ctx->destroy(ctx);
        ctx = nullptr;
      }

      return 1;
    }
  }

  strcpy(tmp42, "can not find eeprom version");
  puts(tmp42);
  if ( eep_ctx )
  {
    eep_ctx->destroy(eep_ctx);
    eep_ctx = nullptr;
  }

  return 0;
}
