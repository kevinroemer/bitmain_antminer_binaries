void __cdecl freq_tuning_set_vol_all_chain(int sub_proj_index)
{
  double v1; // d0
  double current_voltage; // r0
  int v3; // s15
  int v4; // r3
  double v5; // d0

  current_voltage = get_current_voltage();
  v3 = (int)((double)g_BHB91602_proj.conf_list[sub_proj_index].base_voltage - v1 * 100.0);
  v4 = v3;
  if ( v3 < 0 )
  {
    v4 = -v3;
  }

  if ( v4 > 1 )
  {
    HIDWORD(current_voltage) = 44;
    v5 = (double)g_BHB91602_proj.conf_list[sub_proj_index].base_voltage / 100.0;
    set_working_voltage(current_voltage);
    slowly_set_iic_power_to_working_voltage();
  }
}
