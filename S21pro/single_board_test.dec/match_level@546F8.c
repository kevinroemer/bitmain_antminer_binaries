int __cdecl match_level(eeprom_v1 *ctx, pattern_runtime_ctx *runtime, float *matrix)
{
  float v3; // s0
  double v4; // r0
  char time_stamp[48]; // [sp+14h] [bp+14h] BYREF
  char tmp1[256]; // [sp+44h] [bp+44h] BYREF
  int avg; // [sp+174h] [bp+174h]
  uint32_t matched_vol; // [sp+178h] [bp+178h]
  uint32_t matched_freq; // [sp+17Ch] [bp+17Ch]

  matched_freq = 0;
  matched_vol = 0;
  *(float *)&v4 = get_avg_matrix(matrix, runtime->config->asics);
  floor(v4);
  avg = set_special_avg_matrix(runtime, (int)v3);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : sweep get matrix avg:%d\n", "match_level", avg);
  snprintf(tmp1, 256u, "sweep get matrix avg:%d", avg);
  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : test level:%d\n", "match_level", runtime->config->test_levels);
  snprintf(tmp1, 256u, "test level:%d", runtime->config->test_levels);
  log_to_file(tmp1, time_stamp);
  if ( ctx->data.format_v1.pt2.frequency > avg )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : repair mode test failed\n", "match_level");
    strcpy(tmp1, "repair mode test failed");
    log_to_file(tmp1, time_stamp);
    return -1;
  }
  else
  {
    runtime->config->sweeped_res_index = 0;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s : repair mode test ok,reset sweeeped_res_index as 0\n", "match_level");
    strcpy(tmp1, "repair mode test ok,reset sweeeped_res_index as 0");
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
