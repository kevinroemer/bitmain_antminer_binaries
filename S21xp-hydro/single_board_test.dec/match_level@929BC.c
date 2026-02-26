int __cdecl match_level(eeprom_data_format_t *ctx, pattern_runtime_ctx *runtime, float *matrix)
{
  float v3; // s0
  double v4; // r0
  char time_stamp[48]; // [sp+18h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+48h] [bp+40h] BYREF
  int diff; // [sp+848h] [bp+840h]
  int avg; // [sp+84Ch] [bp+844h]
  int i; // [sp+850h] [bp+848h]
  int k; // [sp+854h] [bp+84Ch]
  int x; // [sp+858h] [bp+850h]
  uint32_t margin; // [sp+85Ch] [bp+854h]
  uint32_t matched_vol; // [sp+860h] [bp+858h]
  uint32_t matched_freq; // [sp+864h] [bp+85Ch]

  matched_freq = 0;
  matched_vol = 0;
  margin = 0;
  *(float *)&v4 = get_avg_matrix(matrix, runtime->config->asics);
  floor(v4);
  avg = (int)v3;
  if ( g_rt.config->is_super )
  {
    margin = 10;
  }

  else if ( (float)(g_rt.sweep.sweep_online_nonce_rate * 10000.0) <= 9950.0 )
  {
    margin = 25;
  }
  else
  {
    margin = 15;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: margin is: %d\n", "match_level", margin);
  snprintf(tmp1, 2048u, "margin is: %d", margin);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: sweep get matrix avg: %d\n", "match_level", avg);
  snprintf(tmp1, 2048u, "sweep get matrix avg: %d", avg);
  log_to_file(tmp1, time_stamp);
  snprintf(tmp1, 256u, "test levels:%d", runtime->config->test_levels);
  puts(tmp1);
  for ( x = 0; runtime->config->test_levels > x; ++x )
  {
    snprintf(
      tmp1,
      256u,
      "cfg index[%d],level:[%d],freq:[%d]",
      x,
      runtime->config->tests[x].level,
      runtime->config->tests[x].freq);
    puts(tmp1);
  }

  for ( k = 0; runtime->config->test_levels > k; ++k )
  {
    if ( runtime->config->tests[k].freq + margin <= avg )
    {
      matched_freq = runtime->config->tests[k].freq;
      matched_vol = runtime->config->tests[k].voltage;
      runtime->config->sweeped_res_index = k;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: matched index:[%d] level:%d,freq:%d\n",
        "match_level",
        runtime->config->sweeped_res_index,
        runtime->config->tests[runtime->config->sweeped_res_index].level,
        runtime->config->tests[runtime->config->sweeped_res_index].freq);
      snprintf(
        tmp1,
        2048u,
        "matched index:[%d] level:%d,freq:%d",
        runtime->config->sweeped_res_index,
        runtime->config->tests[runtime->config->sweeped_res_index].level,
        runtime->config->tests[runtime->config->sweeped_res_index].freq);
      log_to_file(tmp1, time_stamp);
      break;
    }
  }

  if ( matched_freq )
  {
    diff = avg - matched_freq;
    if ( (int)(avg - matched_freq) >= 0 && diff <= 120 )
    {
      for ( i = 0; runtime->config->asics > i; ++i )
      {
        matrix[i] = matrix[i] - (float)(diff - 5);
      }

      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: pt2 matched sweep result\n\n", "match_level");
      strcpy(tmp1, "pt2 matched sweep result\n");
      log_to_file(tmp1, time_stamp);
      dump_matrix_freq(matrix, runtime->config->domains, runtime->config->asics_in_domain);
      ctx->voltage_set(ctx, matched_vol);
      ctx->frequency_set(ctx, matched_freq);
      return 0;
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s: match failed margin < 0 or too big\n", "match_level");
      strcpy(tmp1, "match failed margin < 0 or too big");
      log_to_file(tmp1, time_stamp);
      return -1;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: fail match freq\n", "match_level");
    strcpy(tmp1, "fail match freq");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: the hashboard can not match lowest level even by sweeping\n", "match_level");
    strcpy(tmp1, "the hashboard can not match lowest level even by sweeping");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
}
