void __cdecl inc_freq_with_fixed_step_parallel(
        uint8_t chain,
        uint8_t mode,
        uint32_t chip_addr,
        uint8_t pll_id,
        uint32_t freq_start,
        uint32_t freq_end,
        float freq_step)
{
  float v7; // s0
  char time_stamp[48]; // [sp+28h] [bp+10h] BYREF
  char tmp1[2048]; // [sp+58h] [bp+40h] BYREF
  pll_userdivider_t userdivider; // [sp+858h] [bp+840h] BYREF
  pll_conf target; // [sp+85Ch] [bp+844h] BYREF
  float curr_freq; // [sp+864h] [bp+84Ch] BYREF
  uint32_t step_id; // [sp+868h] [bp+850h]
  uint32_t step_count; // [sp+86Ch] [bp+854h]

  curr_freq = 0.0;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: mode = %d, chip_addr = %d, fixed step freq_start = %d, freq_end = %d, freq_step = %.2f\n\n",
    "inc_freq_with_fixed_step_parallel",
    mode,
    chip_addr,
    freq_start,
    freq_end,
    v7);
  snprintf(
    tmp1,
    2048u,
    "mode = %d, chip_addr = %d, fixed step freq_start = %d, freq_end = %d, freq_step = %.2f\n",
    mode,
    chip_addr,
    freq_start,
    freq_end,
    v7);
  log_to_file(tmp1, time_stamp);
  set_user_divider(chain, mode, chip_addr, pll_id);
  if ( freq_end <= freq_start )
  {
    step_count = (unsigned int)(((float)((float)(freq_start - freq_end) + v7) - 0.01) / v7);
  }
  else
  {
    step_count = (unsigned int)(((float)((float)(freq_end - freq_start) + v7) - 0.01) / v7);
  }

  for ( step_id = 1; step_id <= step_count; ++step_id )
  {
    memset(&target, 0, sizeof(target));
    if ( freq_end <= freq_start )
    {
      curr_freq = (float)freq_start - (float)((float)step_id * v7);
      if ( (float)freq_end > curr_freq )
      {
        curr_freq = (float)freq_end;
      }
    }
    else
    {
      curr_freq = (float)freq_start + (float)((float)step_id * v7);
      if ( (float)freq_end < curr_freq )
      {
        curr_freq = (float)freq_end;
      }
    }

    get_pllparam_divider(COERCE_FLOAT(&target), (pllparameter_t *)&userdivider, nullptr, &curr_freq);
    target.usr_divider = userdivider.userdivider0;
    set_freq(chain, mode, chip_addr, pll_id, target);
    usleep(100000u);
  }
}
