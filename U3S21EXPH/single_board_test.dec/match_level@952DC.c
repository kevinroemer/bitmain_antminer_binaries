int __cdecl match_level(eeprom_data_format_t *ctx, pattern_runtime_ctx *runtime, float *matrix)
{
  float v3; // s0
  double v4; // r0
  int test_levels; // r3
  int sweeped_res_index; // r1
  int v7; // r0
  int v8; // r4
  int level; // [sp+0h] [bp-8h]
  int v12; // [sp+0h] [bp-8h]
  int v13; // [sp+0h] [bp-8h]
  int freq; // [sp+4h] [bp-4h]
  int v15; // [sp+4h] [bp-4h]
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+44h] BYREF
  int diff; // [sp+84Ch] [bp+844h]
  int avg; // [sp+850h] [bp+848h]
  int i; // [sp+854h] [bp+84Ch]
  int k; // [sp+858h] [bp+850h]
  int x; // [sp+85Ch] [bp+854h]
  uint32_t diff_margin; // [sp+860h] [bp+858h]
  uint32_t margin; // [sp+864h] [bp+85Ch]
  uint32_t matched_vol; // [sp+868h] [bp+860h]
  uint32_t matched_freq; // [sp+86Ch] [bp+864h]

  matched_freq = 0;
  matched_vol = 0;
  margin = 0;
  diff_margin = 5;
  *(float *)&v4 = get_avg_matrix(matrix, runtime->config->asics);
  floor(v4);
  avg = (int)v3;
  if ( g_rt.config->is_super )
  {
    if ( (float)(g_rt.nonce_rate * 10000.0) <= 9900.0 )
    {
      margin = 10;
      diff_margin = 5;
    }
    else
    {
      margin = 5;
      diff_margin = 0;
    }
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
  sub_4B38C("%s ");
  sub_4B38C("%s: margin is: %d nonce rate %f\n");
  sub_4B58C(tmp1, 2048u, "margin is: %d nonce rate %f");
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: sweep get matrix avg: %d\n");
  sub_4B58C(tmp1, 2048u, "sweep get matrix avg: %d");
  log_to_file(tmp1, time_stamp);
  test_levels = runtime->config->test_levels;
  sub_4B58C(tmp1, 256u, "test levels:%d");
  sub_4B504(tmp1);
  for ( x = 0; runtime->config->test_levels > x; ++x )
  {
    freq = runtime->config->tests[x].freq;
    level = runtime->config->tests[x].level;
    sub_4B58C(tmp1, 256u, "cfg index[%d],level:[%d],freq:[%d]");
    sub_4B504(tmp1);
  }

  for ( k = 0; runtime->config->test_levels > k; ++k )
  {
    if ( runtime->config->tests[k].freq + margin <= avg )
    {
      matched_freq = runtime->config->tests[k].freq;
      matched_vol = runtime->config->tests[k].voltage;
      runtime->config->sweeped_res_index = k;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sweeped_res_index = runtime->config->sweeped_res_index;
      v7 = runtime->config->tests[sweeped_res_index].level;
      v12 = runtime->config->tests[sweeped_res_index].freq;
      sub_4B38C("%s: matched index:[%d] level:%d,freq:%d\n");
      v8 = runtime->config->sweeped_res_index;
      v15 = runtime->config->tests[v8].freq;
      v13 = runtime->config->tests[v8].level;
      sub_4B58C(tmp1, 2048u, "matched index:[%d] level:%d,freq:%d");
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
        matrix[i] = matrix[i] - (float)(diff - diff_margin);
      }

      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: pt2 matched sweep result\n\n");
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
      sub_4B38C("%s ");
      sub_4B38C("%s: match failed margin < 0 or too big\n");
      strcpy(tmp1, "match failed margin < 0 or too big");
      log_to_file(tmp1, time_stamp);
      return -1;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: fail match freq\n");
    strcpy(tmp1, "fail match freq");
    log_to_file(tmp1, time_stamp);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: the hashboard can not match lowest level even by sweeping\n");
    strcpy(tmp1, "the hashboard can not match lowest level even by sweeping");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
}
