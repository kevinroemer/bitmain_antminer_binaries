void __cdecl inc_freq_with_fix(uint8_t chain, uint8_t pll_id, uint32_t freq_start, uint32_t freq_end, float freq_step)
{
  float v5; // s0
  char time_stamp[48]; // [sp+20h] [bp+10h] BYREF
  char tmp42[2048]; // [sp+50h] [bp+40h] BYREF
  pll_userdivider_t userdivider; // [sp+850h] [bp+840h] BYREF
  pll_conf target; // [sp+854h] [bp+844h] BYREF
  int PLL_2; // [sp+85Ch] [bp+84Ch]
  int PLL_0; // [sp+860h] [bp+850h]
  float curr_freq; // [sp+864h] [bp+854h] BYREF
  uint32_t step_id; // [sp+868h] [bp+858h]
  uint32_t step_count; // [sp+86Ch] [bp+85Ch]

  curr_freq = 0.0;
  PLL_0 = 0;
  PLL_2 = 2;
  cycle_pll_id_11334 = pll_id;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s: fixed step freq_start = %d, freq_end = %d, freq_step = %.2f\n\n",
    "inc_freq_with_fix",
    freq_start,
    freq_end,
    v5);
  snprintf(tmp42, 2048u, "fixed step freq_start = %d, freq_end = %d, freq_step = %.2f\n", freq_start, freq_end, v5);
  log_to_file(tmp42, time_stamp);
  if ( freq_end == freq_start )
  {
    snprintf(tmp42, 256u, "no need to freq up, freq_start = freq_end = %d", freq_start);
    puts(tmp42);
  }
  else
  {
    set_user_divider_0(chain, 0, pll_id);
    if ( freq_end <= freq_start )
    {
      step_count = (unsigned int)(((float)((float)(freq_start - freq_end) + v5) - 0.01) / v5);
    }
    else
    {
      step_count = (unsigned int)(((float)((float)(freq_end - freq_start) + v5) - 0.01) / v5);
    }

    if ( (step_count & 1) != 0 )
    {
      ++step_count;
    }

    for ( step_id = 1; step_id <= step_count; ++step_id )
    {
      if ( cycle_pll_id_11334 == PLL_0 )
      {
        cycle_pll_id_11334 = PLL_2;
      }
      else
      {
        cycle_pll_id_11334 = PLL_0;
      }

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

      get_pllparam_divider(COERCE_FLOAT(&target), (pllparameter_t *)&userdivider, nullptr, &curr_freq);
      target.usr_divider = userdivider.userdivider0;
      set_freq_0(chain, 1u, 0, cycle_pll_id_11334, target);
      usleep(500000u);
      set_chain_clock_select_control(chain, 0, cycle_pll_id_11334);
    }
  }
}
