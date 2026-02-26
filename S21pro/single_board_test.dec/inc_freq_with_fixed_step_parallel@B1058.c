void __cdecl inc_freq_with_fixed_step_parallel(
        uint8_t chain,
        uint8_t pll_id,
        uint32_t freq_start,
        uint32_t freq_end,
        float freq_step)
{
  float v5; // s0
  char time_stamp[48]; // [sp+20h] [bp+10h] BYREF
  char tmp1[256]; // [sp+50h] [bp+40h] BYREF
  pll_userdivider_t userdivider; // [sp+150h] [bp+140h] BYREF
  pll_conf target; // [sp+154h] [bp+144h] BYREF
  int PLL_1; // [sp+15Ch] [bp+14Ch]
  int PLL_0; // [sp+160h] [bp+150h]
  float curr_freq; // [sp+164h] [bp+154h]
  uint32_t step_id; // [sp+168h] [bp+158h]
  uint32_t step_count; // [sp+16Ch] [bp+15Ch]

  curr_freq = 0.0;
  PLL_0 = 0;
  PLL_1 = 1;
  cycle_pll_id_12119 = pll_id;
  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F41E0, time_stamp);
  printf(
    "%s : set freq_start = %d, freq_end = %d, freq_step = %.2f\n\n",
    "inc_freq_with_fixed_step_parallel",
    freq_start,
    freq_end,
    v5);
  snprintf(tmp1, 256u, "set freq_start = %d, freq_end = %d, freq_step = %.2f\n", freq_start, freq_end, v5);
  log_to_file(tmp1, time_stamp);
  set_user_divider(chain, 1u, 0, pll_id);
  get_pllparam_divider(
    COERCE_FLOAT(&target),
    (pllparameter_t *)&userdivider,
    nullptr,
    (float *)&target.pll_param.postdiv1);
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
  printf((const char *)&off_1F41E0, time_stamp);
  printf("%s : set_count:%d\n", "inc_freq_with_fixed_step_parallel", step_count);
  snprintf(tmp1, 256u, "set_count:%d", step_count);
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
    set_freq(chain, 1u, 0, cycle_pll_id_12119, target);
    usleep(300000u);
  }

  print_time_stamp(time_stamp, 48);
  printf((const char *)&off_1F41E0, time_stamp);
  printf("%s : set freq end\n", "inc_freq_with_fixed_step_parallel");
  strcpy(tmp1, "set freq end");
  log_to_file(tmp1, time_stamp);
}
