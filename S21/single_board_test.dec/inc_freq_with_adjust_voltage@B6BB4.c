void __cdecl inc_freq_with_adjust_voltage(
        uint8_t chain,
        uint8_t pll_id,
        uint32_t freq_start,
        uint32_t freq_end,
        float freq_step)
{
  float v5; // s0
  double v6; // r0
  char time_stamp[48]; // [sp+24h] [bp+14h] BYREF
  char tmp1[256]; // [sp+54h] [bp+44h] BYREF
  pll_userdivider_t userdivider; // [sp+154h] [bp+144h] BYREF
  pll_conf target; // [sp+158h] [bp+148h] BYREF
  int ret; // [sp+160h] [bp+150h]
  int32_t relax_vol; // [sp+164h] [bp+154h]
  int16_t board_temp; // [sp+16Ah] [bp+15Ah]
  int idx; // [sp+16Ch] [bp+15Ch]
  int avg; // [sp+170h] [bp+160h]
  float curr_freq; // [sp+174h] [bp+164h]
  uint32_t step_id; // [sp+178h] [bp+168h]
  uint32_t step_count; // [sp+17Ch] [bp+16Ch]

  curr_freq = 0.0;
  avg = 0;
  idx = 1;
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf(
    "%s : fixed step freq_start = %d, freq_end = %d, freq_step = %.2f\n\n",
    "inc_freq_with_adjust_voltage",
    freq_start,
    freq_end,
    v5);
  snprintf(tmp1, 256u, "fixed step freq_start = %d, freq_end = %d, freq_step = %.2f\n", freq_start, freq_end, v5);
  log_to_file(tmp1, time_stamp);
  set_user_divider(chain, 1u, 0, pll_id);
  if ( freq_end <= freq_start )
  {
    step_count = (unsigned int)(((float)((float)(freq_start - freq_end) + v5) - 0.01) / v5);
  }
  else
  {
    step_count = (unsigned int)(((float)((float)(freq_end - freq_start) + v5) - 0.01) / v5);
  }

  ++step_count;
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F9BC0, time_stamp);
  printf("%s : step count:%d\n", "inc_freq_with_adjust_voltage", step_count);
  snprintf(tmp1, 256u, "step count:%d", step_count);
  log_to_file(tmp1, time_stamp);
  for ( step_id = 1; step_id <= step_count; ++step_id )
  {
    memset(&target, 0, sizeof(target));
    if ( freq_end <= freq_start )
    {
      curr_freq = (float)freq_start - (float)((float)step_id * v5);
      if ( (float)freq_end > curr_freq )
      {
        curr_freq = (float)freq_end;
      }
    }
    else
    {
      curr_freq = (float)freq_start + (float)((float)step_id * v5);
      if ( (float)freq_end < curr_freq )
      {
        curr_freq = (float)freq_end;
      }
    }

    get_pllparam_divider(
      COERCE_FLOAT(&target),
      (pllparameter_t *)&userdivider,
      nullptr,
      (float *)&target.pll_param.postdiv1);
    target.usr_divider = userdivider.userdivider0;
    set_freq(chain, 1u, 0, pll_id, target);
    print_time_stamp(time_stamp, 48);
    printf((const char *)&off_1F9BC0, time_stamp);
    printf("%s : chain = %d set freq to %.2f\n", "inc_freq_with_adjust_voltage", chain, curr_freq);
    snprintf(tmp1, 256u, "chain = %d set freq to %.2f", chain, curr_freq);
    log_to_file(tmp1, time_stamp);
    if ( freq_end > freq_start && curr_freq >= 300.0 )
    {
      board_temp = get_ctrlboard_temp_min();
      print_time_stamp(time_stamp, 48);
      printf((const char *)&off_1F9BC0, time_stamp);
      printf("%s : inc freq get min board temp: %d\n", "inc_freq_with_adjust_voltage", board_temp);
      snprintf(tmp1, 256u, "inc freq get min board temp: %d", board_temp);
      log_to_file(tmp1, time_stamp);
      if ( board_temp > 35 && step_count > step_id )
      {
        if ( !avg )
        {
          avg = (gHistory_Result[gPattern_test_counter].pre_open_core_voltage
               - gHistory_Result[gPattern_test_counter].voltage
               - 30)
              / (step_count - step_id);
        }

        relax_vol = gHistory_Result[gPattern_test_counter].pre_open_core_voltage - idx * avg;
        ++idx;
        print_time_stamp(time_stamp, 48);
        printf((const char *)&off_1F9BC0, time_stamp);
        printf("%s : relax voltage %d\n", "inc_freq_with_adjust_voltage", relax_vol);
        snprintf(tmp1, 256u, "relax voltage %d", relax_vol);
        log_to_file(tmp1, time_stamp);
        ret = bitmain_set_voltage(v6);
        if ( ret )
        {
          print_time_stamp(time_stamp, 48);
          printf((const char *)&off_1F9BC0, time_stamp);
          printf("%s : bitmain_set_voltage %d ret=%d\n", "inc_freq_with_adjust_voltage", relax_vol, ret);
          snprintf(tmp1, 256u, "bitmain_set_voltage %d ret=%d", relax_vol, ret);
          log_to_file(tmp1, time_stamp);
        }
      }
    }

    usleep(1000 * Local_Config_Information->Hash_Board.Inc_Freq_Delay);
  }
}
