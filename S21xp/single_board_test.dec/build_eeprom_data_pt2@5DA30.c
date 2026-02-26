bool __cdecl build_eeprom_data_pt2(bool pass, pattern_runtime_ctx *runtime, float *matrix)
{
  float v3; // s0
  eeprom_v1 *v5; // r4
  eeprom_v1 *v6; // r4
  char time_stamp[48]; // [sp+28h] [bp+10h] BYREF
  char tmp1[256]; // [sp+58h] [bp+40h] BYREF
  eeprom_v1 *ctx; // [sp+158h] [bp+140h] BYREF
  uint16_t freqs[256]; // [sp+15Ch] [bp+144h] BYREF
  float max; // [sp+35Ch] [bp+344h]
  float min; // [sp+360h] [bp+348h]
  uint8_t i; // [sp+367h] [bp+34Fh]

  min = 0.0;
  max = 0.0;
  memset(freqs, 0, sizeof(freqs));
  ctx = nullptr;
  read_eeprom(g_rt.config->chain, &ctx);
  if ( ctx )
  {
    if ( ctx->data.version == 1 )
    {
      if ( match_level(ctx, runtime, matrix) )
      {
        return 0;
      }
      else
      {
        get_freq_matrix_min(matrix, runtime->config->asics);
        min = v3;
        get_freq_matrix_max(matrix, runtime->config->asics);
        max = v3;
        for ( i = 0; i < runtime->config->asics; ++i )
        {
          freqs[i] = (unsigned int)matrix[i];
          printf("asic[%d] freq[%d]", i, freqs[i]);
          snprintf(tmp1_12587, 256u, "asic[%d] freq[%d]", i, freqs[i]);
          log_to_filex(tmp1_12587, tmp1);
          if ( i )
          {
            if ( !(i % 10u) )
            {
              putchar(10);
              strcpy(tmp1_12589, "\n");
              log_to_filex(tmp1_12589, tmp1);
            }
          }
        }

        ctx->set_sweep_freq(ctx, freqs, runtime->config->asics);
        runtime->sweep.eeprom_freq_step = ctx->data.format_v1.sweep.sweep_freq_step;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : reset min=%f,max=%f, eeprom_freq_step =%d\n\n",
          "build_eeprom_data_pt2",
          min,
          max,
          runtime->sweep.eeprom_freq_step);
        snprintf(tmp1, 256u, "reset min=%f,max=%f, eeprom_freq_step =%d\n", min, max, runtime->sweep.eeprom_freq_step);
        log_to_file(tmp1, time_stamp);
        if ( g_droplevel )
        {
          ctx->data.format_v1.sweep.sweep_hashrate = 11111;
        }

        ctx->data.format_v1.pt2.nonce_rate = (unsigned int)(float)(runtime->nonce_rate * 10000.0);
        v5 = ctx;
        v5->data.format_v1.pt2.pcb_temp_in = pf_get_min_value(
                                               runtime->tempval,
                                               runtime->config->board.sensor.sensor_num);
        v6 = ctx;
        v6->data.format_v1.pt2.pcb_temp_out = pf_get_max_value(
                                                runtime->tempval,
                                                runtime->config->board.sensor.sensor_num);
        ctx->data.format_v1.pt2.test_version = 0;
        ctx->data.format_v1.pt2.test_standard = 1;
        ctx->data.format_v1.pt2.pt2_result = pass;
        ctx->data.format_v1.sweep.sweep_result = pass;
        ++ctx->data.format_v1.pt2.pt2_count;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : base: %d, step:%d\n",
          "build_eeprom_data_pt2",
          ctx->data.format_v1.sweep.sweep_freq_base,
          ctx->data.format_v1.sweep.sweep_freq_step);
        snprintf(
          tmp1,
          256u,
          "base: %d, step:%d",
          ctx->data.format_v1.sweep.sweep_freq_base,
          ctx->data.format_v1.sweep.sweep_freq_step);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : pt2 eeprom version: %d\n", "build_eeprom_data_pt2", ctx->data.version);
        snprintf(tmp1, 256u, "pt2 eeprom version: %d", ctx->data.version);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : pt2 eeprom board_name: %s\n", "build_eeprom_data_pt2", ctx->data.board_name);
        snprintf(tmp1, 256u, "pt2 eeprom board_name: %s", ctx->data.board_name);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : pt2 eeprom voltage: %d\n", "build_eeprom_data_pt2", ctx->data.format_v1.pt2.voltage);
        snprintf(tmp1, 256u, "pt2 eeprom voltage: %d", ctx->data.format_v1.pt2.voltage);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : pt2 eeprom frequency: %d\n", "build_eeprom_data_pt2", ctx->data.format_v1.pt2.frequency);
        snprintf(tmp1, 256u, "pt2 eeprom frequency: %d", ctx->data.format_v1.pt2.frequency);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : pt2 eeprom nonce_rate: %d\n", "build_eeprom_data_pt2", ctx->data.format_v1.pt2.nonce_rate);
        snprintf(tmp1, 256u, "pt2 eeprom nonce_rate: %d", ctx->data.format_v1.pt2.nonce_rate);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : pt2 eeprom pcb_temp_in: %d\n", "build_eeprom_data_pt2", ctx->data.format_v1.pt2.pcb_temp_in);
        snprintf(tmp1, 256u, "pt2 eeprom pcb_temp_in: %d", ctx->data.format_v1.pt2.pcb_temp_in);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : pt2 eeprom pcb_temp_out: %d\n", "build_eeprom_data_pt2", ctx->data.format_v1.pt2.pcb_temp_out);
        snprintf(tmp1, 256u, "pt2 eeprom pcb_temp_out: %d", ctx->data.format_v1.pt2.pcb_temp_out);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : pt2 eeprom pt2_result: %d\n", "build_eeprom_data_pt2", ctx->data.format_v1.pt2.pt2_result);
        snprintf(tmp1, 256u, "pt2 eeprom pt2_result: %d", ctx->data.format_v1.pt2.pt2_result);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : pt2 eeprom pt2_count: %d\n", "build_eeprom_data_pt2", ctx->data.format_v1.pt2.pt2_count);
        snprintf(tmp1, 256u, "pt2 eeprom pt2_count: %d", ctx->data.format_v1.pt2.pt2_count);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : pt2 eeprom test_version: %d\n", "build_eeprom_data_pt2", ctx->data.format_v1.pt2.test_version);
        snprintf(tmp1, 256u, "pt2 eeprom test_version: %d", ctx->data.format_v1.pt2.test_version);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : pt2 eeprom test_standard: %d\n", "build_eeprom_data_pt2", ctx->data.format_v1.pt2.test_standard);
        snprintf(tmp1, 256u, "pt2 eeprom test_standard: %d", ctx->data.format_v1.pt2.test_standard);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : sweep eeprom sweep_hashrate: %d\n",
          "build_eeprom_data_pt2",
          ctx->data.format_v1.sweep.sweep_hashrate);
        snprintf(tmp1, 256u, "sweep eeprom sweep_hashrate: %d", ctx->data.format_v1.sweep.sweep_hashrate);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : sweep eeprom sweep_freq_base: %d\n",
          "build_eeprom_data_pt2",
          ctx->data.format_v1.sweep.sweep_freq_base);
        snprintf(tmp1, 256u, "sweep eeprom sweep_freq_base: %d", ctx->data.format_v1.sweep.sweep_freq_base);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : sweep eeprom sweep_freq_step: %d\n",
          "build_eeprom_data_pt2",
          ctx->data.format_v1.sweep.sweep_freq_step);
        snprintf(tmp1, 256u, "sweep eeprom sweep_freq_step: %d", ctx->data.format_v1.sweep.sweep_freq_step);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : sweep eeprom sweep_result: %d\n", "build_eeprom_data_pt2", ctx->data.format_v1.sweep.sweep_result);
        snprintf(tmp1, 256u, "sweep eeprom sweep_result: %d", ctx->data.format_v1.sweep.sweep_result);
        log_to_file(tmp1, time_stamp);
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : sweep eeprom sweep_count: %d\n", "build_eeprom_data_pt2", ctx->data.format_v1.sweep.sweep_count);
        snprintf(tmp1, 256u, "sweep eeprom sweep_count: %d", ctx->data.format_v1.sweep.sweep_count);
        log_to_file(tmp1, time_stamp);
        if ( ctx->pt2_store(ctx) )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : store pt2 failed\n", "build_eeprom_data_pt2");
          strcpy(tmp1, "store pt2 failed");
          log_to_file(tmp1, time_stamp);
          return 0;
        }

        else if ( ctx->sweep_store(ctx) )
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf("%s : stroe sweep failed\n", "build_eeprom_data_pt2");
          strcpy(tmp1, "stroe sweep failed");
          log_to_file(tmp1, time_stamp);
          return 0;
        }
        else
        {
          return 1;
        }
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : can not find eeprom version\n", "build_eeprom_data_pt2");
      strcpy(tmp1, "can not find eeprom version");
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : read_eeprom failed\n", "build_eeprom_data_pt2");
    strcpy(tmp1, "read_eeprom failed");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
