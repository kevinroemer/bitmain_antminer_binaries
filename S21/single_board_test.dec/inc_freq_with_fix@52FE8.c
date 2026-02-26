void __cdecl inc_freq_with_fix(
        uint8_t chain,
        uint8_t pll_id,
        uint32_t freq_start,
        uint32_t freq_end,
        float freq_step,
        uint32_t env_temp)
{
  float v6; // s0
  char time_stamp[48]; // [sp+24h] [bp+14h] BYREF
  char tmp1[256]; // [sp+54h] [bp+44h] BYREF
  pll_userdivider_t userdivider; // [sp+154h] [bp+144h] BYREF
  pll_conf target; // [sp+158h] [bp+148h] BYREF
  uint32_t delay; // [sp+160h] [bp+150h]
  int PLL_1; // [sp+164h] [bp+154h]
  int PLL_0; // [sp+168h] [bp+158h]
  float curr_freq; // [sp+16Ch] [bp+15Ch]
  uint32_t step_id; // [sp+170h] [bp+160h]
  uint32_t step_count; // [sp+174h] [bp+164h]

  curr_freq = 0.0;
  PLL_0 = 0;
  PLL_1 = 1;
  cycle_pll_id_11367 = pll_id;
  delay = -100 * (LODWORD(freq_step) / 10) + 600;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : fixed step freq_start = %d, freq_end = %d, freq_step = %.2f\n\n",
    "inc_freq_with_fix",
    freq_start,
    freq_end,
    v6);
  snprintf(tmp1, 256u, "fixed step freq_start = %d, freq_end = %d, freq_step = %.2f\n", freq_start, freq_end, v6);
  log_to_file(tmp1, time_stamp);
  set_user_divider_0(chain, 0, pll_id);
  if ( freq_end <= freq_start )
  {
    step_count = (unsigned int)(((float)((float)(freq_start - freq_end) + v6) - 0.01) / v6);
  }
  else
  {
    step_count = (unsigned int)(((float)((float)(freq_end - freq_start) + v6) - 0.01) / v6);
  }

  for ( step_id = 1; step_id <= step_count; ++step_id )
  {
    memset(&target, 0, sizeof(target));
    if ( freq_end <= freq_start )
    {
      curr_freq = (float)freq_start - (float)((float)step_id * v6);
      if ( (float)freq_end > curr_freq )
      {
        curr_freq = (float)freq_end;
      }
    }
    else
    {
      curr_freq = (float)freq_start + (float)((float)step_id * v6);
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
    set_freq_0(chain, 1u, 0, cycle_pll_id_11367, target);
    usleep(1000 * delay);
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : freq set to  %.2f\n", "inc_freq_with_fix", curr_freq);
  snprintf(tmp1, 256u, "freq set to  %.2f", curr_freq);
  log_to_file(tmp1, time_stamp);
}
