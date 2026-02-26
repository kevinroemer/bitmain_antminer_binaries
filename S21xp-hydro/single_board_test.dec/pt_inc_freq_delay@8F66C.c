void __cdecl pt_inc_freq_delay(int start_freq, int end_freq, int temp)
{
  float freq_step; // [sp+0h] [bp-8h]
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp42[2048]; // [sp+4Ch] [bp+44h] BYREF
  int freq_count; // [sp+84Ch] [bp+844h]

  for ( freq_count = 0; g_rt.asic_avg_temp < (float)temp && freq_count <= 4; ++freq_count )
  {
    sleep(1u);
  }

  if ( freq_count == 5 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: inc_freq time out, g_rt.asic_avg_temp = %f\n", "pt_inc_freq_delay", g_rt.asic_avg_temp);
    snprintf(tmp42, 2048u, "inc_freq time out, g_rt.asic_avg_temp = %f", g_rt.asic_avg_temp);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: inc_freq success, g_rt.asic_avg_temp = %f\n", "pt_inc_freq_delay", g_rt.asic_avg_temp);
    snprintf(tmp42, 2048u, "inc_freq success, g_rt.asic_avg_temp = %f", g_rt.asic_avg_temp);
  }

  log_to_file(tmp42, time_stamp);
  snprintf(tmp42, 256u, "inc_freq: from %d to %d", start_freq, end_freq);
  puts(tmp42);
  inc_freq_with_fix(g_rt.config->chain, g_rt.config->reg.clk_sel, start_freq, end_freq, freq_step);
  sleep(2u);
}
