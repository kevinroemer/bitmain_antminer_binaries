void __cdecl inc_freq_delay(int start_freq, int end_freq, int temp)
{
  float v3; // [sp+8h] [bp+0h]
  char time_stamp[48]; // [sp+1Ch] [bp+14h] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+44h] BYREF
  int freq_count; // [sp+84Ch] [bp+844h]

  for ( freq_count = 0; (float)temp > gAsic_avg_temp && freq_count <= 4; ++freq_count )
  {
    sub_4B4C8(1u);
  }

  if ( freq_count == 5 )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: inc_freq time out, gAsic_avg_temp=%f\n");
    sub_4B58C(tmp1, 2048u, "inc_freq time out, gAsic_avg_temp=%f");
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: inc_freq success, gAsic_avg_temp=%f\n");
    sub_4B58C(tmp1, 2048u, "inc_freq success, gAsic_avg_temp=%f");
  }

  log_to_file(tmp1, time_stamp);
  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  sub_4B38C("%s: inc_freq from %d to %d\n");
  sub_4B58C(tmp1, 2048u, "inc_freq from %d to %d");
  log_to_file(tmp1, time_stamp);
  inc_freq_with_fixed_step_parallel(
    gChain,
    1u,
    0,
    Local_Config_Information->Test_Info.Asic_Register.Clk_Sel,
    start_freq,
    end_freq,
    v3);
  sub_4B4C8(2u);
}
