void __cdecl inc_freq_delay(int start_freq, int end_freq, int temp)
{
  float v3; // [sp+8h] [bp+0h]
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+44h] BYREF
  int freq_count; // [sp+84Ch] [bp+844h]

  for ( freq_count = 0; (float)temp > gAsic_avg_temp && freq_count <= 4; ++freq_count )
  {
    sleep(1u);
  }

  if ( freq_count == 5 )
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: inc_freq time out, gAsic_avg_temp=%f\n", "inc_freq_delay", gAsic_avg_temp);
    snprintf(tmp1, 2048u, "inc_freq time out, gAsic_avg_temp=%f", gAsic_avg_temp);
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf("%s: inc_freq success, gAsic_avg_temp=%f\n", "inc_freq_delay", gAsic_avg_temp);
    snprintf(tmp1, 2048u, "inc_freq success, gAsic_avg_temp=%f", gAsic_avg_temp);
  }

  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: inc_freq from %d to %d\n", "inc_freq_delay", start_freq, end_freq);
  snprintf(tmp1, 2048u, "inc_freq from %d to %d", start_freq, end_freq);
  log_to_file(tmp1, time_stamp);
  inc_freq_with_fixed_step_parallel(
    gChain,
    1u,
    0,
    Local_Config_Information->Test_Info.Asic_Register.Clk_Sel,
    start_freq,
    end_freq,
    v3);
  sleep(2u);
}
