void __cdecl set_matrix_state(uint8_t **state, float *last_matrix, float **matrix, uint16_t *his_asic_nonce_num)
{
  char time_stamp[48]; // [sp+20h] [bp+10h] BYREF
  char tmp1[256]; // [sp+50h] [bp+40h] BYREF
  float curr; // [sp+150h] [bp+140h]
  int i; // [sp+154h] [bp+144h]

  curr = 0.0;
  for ( i = 0; g_rt.config->asics > i; ++i )
  {
    if ( g_rt.asic_stats.bad_asic_list[i] && (*state)[i] == 1 )
    {
      (*state)[i] = 0;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf("%s : new bad asic %d, nonce:%d\n\n\n", "set_matrix_state", i, g_rt.asic_stats.every_asic_got_nonce_num[i]);
      snprintf(tmp1, 256u, "new bad asic %d, nonce:%d\n\n", i, g_rt.asic_stats.every_asic_got_nonce_num[i]);
      log_to_file(tmp1, time_stamp);
    }

    else if ( (*state)[i] == 1
           || (double)g_rt.asic_stats.every_asic_got_nonce_num[i] <= (double)(g_rt.config->patter_num
                                                                            * g_rt.config->asic_small_cores)
                                                                   * ((double)g_rt.config->standard.asic_nonce_rate
                                                                    / 10000.0
                                                                    + 0.01) )
    {
      if ( !(*state)[i] )
      {
        (*state)[i] = 2;
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : asic %d remain curr freq, nonce:%d\n\n\n",
          "set_matrix_state",
          i,
          g_rt.asic_stats.every_asic_got_nonce_num[i]);
        snprintf(tmp1, 256u, "asic %d remain curr freq, nonce:%d\n\n", i, g_rt.asic_stats.every_asic_got_nonce_num[i]);
        log_to_file(tmp1, time_stamp);
      }
    }
    else
    {
      (*state)[i] = 1;
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s : bad asic %d reset to normal, nonce:%d,stand rate:%f\n\n",
        "set_matrix_state",
        i,
        g_rt.asic_stats.every_asic_got_nonce_num[i],
        (double)g_rt.config->standard.asic_nonce_rate / 10000.0 + 0.01);
      snprintf(
        tmp1,
        256u,
        "bad asic %d reset to normal, nonce:%d,stand rate:%f\n",
        i,
        g_rt.asic_stats.every_asic_got_nonce_num[i],
        (double)g_rt.config->standard.asic_nonce_rate / 10000.0 + 0.01);
      log_to_file(tmp1, time_stamp);
    }
  }

  dump_matrix_state(*state);
}
