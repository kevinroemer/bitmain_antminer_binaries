bool __cdecl prepare_eeprom_data_region3(uint8_t *eeprom_data, size_t *len_p, size_t *offset_p)
{
  uint32_t v4; // r4
  char v5; // r2
  char time_stamp[48]; // [sp+10h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+40h] [bp+40h] BYREF
  size_t len; // [sp+840h] [bp+840h] BYREF
  uint8_t freq_level[128]; // [sp+844h] [bp+844h] BYREF
  bad_asic_cfg_freq bad_asic_freq_cfg; // [sp+9C4h] [bp+9C4h] BYREF
  uint8_t level; // [sp+9D7h] [bp+9D7h]
  uint32_t i; // [sp+9D8h] [bp+9D8h]
  int32_t ret; // [sp+9DCh] [bp+9DCh]
  uint32_t freq; // [sp+9E0h] [bp+9E0h]
  uint32_t hashrate; // [sp+9E4h] [bp+9E4h]
  uint8_t bad_asic_count; // [sp+9EBh] [bp+9EBh]
  uint32_t asic_index; // [sp+9ECh] [bp+9ECh]
  _BYTE vars0[16]; // [sp+9F0h] [bp+9F0h] BYREF

  ret = 0;
  asic_index = 0;
  bad_asic_count = 0;
  memset(&bad_asic_freq_cfg, 0, sizeof(bad_asic_freq_cfg));
  hashrate = 0;
  i = 0;
  freq = 0;
  memset(freq_level, 0, sizeof(freq_level));
  level = 0;
  len = 128;
  if ( ctx )
  {
    ret = get_bad_asic_freq_result(&bad_asic_freq_cfg);
    if ( ret )
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: get_bad_asic_freq_result error\n\n", "prepare_eeprom_data_region3");
      strcpy(tmp1, "get_bad_asic_freq_result error\n");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
    else
    {
      if ( bad_asic_freq_cfg.freq_cfg_flag == 165 )
      {
        ctx->sweep_result_set(ctx, 1);
        ctx->sweep_freq_step_set(ctx, 5);
        ctx->sweep_freq_base_set(ctx, bad_asic_freq_cfg.freq);
        for ( asic_index = 0; Local_Config_Information->Hash_Board.Asic_Num > asic_index; ++asic_index )
        {
          if ( bad_asic_count < (unsigned int)bad_asic_freq_cfg.bad_asic_num
            && (unsigned __int8)vars0[bad_asic_count - 36] == asic_index )
          {
            v4 = bad_asic_freq_cfg.freq;
            freq = v4 - get_freq_comp(0);
            ++bad_asic_count;
          }
          else
          {
            freq = Local_Config_Information->Test_Info.Test_Standard.Test_Loop[gPattern_test_counter].Frequence;
          }

          level = (freq - bad_asic_freq_cfg.freq) / 5;
          if ( (asic_index & 1) != 0 )
          {
            v5 = 16 * level;
          }
          else
          {
            v5 = level & 0xF;
          }

          freq_level[asic_index >> 1] |= v5;
          hashrate += freq * Local_Config_Information->Hash_Board.Small_Core_Num;
        }

        printf("len = %d\n", len);
        ctx->sweep_level_set(ctx, freq_level, &len);
        printf("hashrate = %d\n", hashrate / 100000);
        ctx->sweep_hashrate_set(ctx, hashrate / 100000);
      }

      ctx->region_3_encode(ctx, (char *)eeprom_data, len_p, offset_p);
      ctx->dump_data(ctx);
      return 1;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: edf ctx should not be NULL\n\n", "prepare_eeprom_data_region3");
    strcpy(tmp1, "edf ctx should not be NULL\n");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
