// Alternative name is '_get_power_dc_voltage_v2.part.7'
int32_t get_power_dc_voltage_v2_0()
{
  double v0; // r0
  double v1; // d7
  double v3; // d0
  uint8_t cmd[6]; // [sp+8h] [bp-828h] BYREF
  uint8_t reply[32]; // [sp+10h] [bp-820h] BYREF
  char tmp42[2048]; // [sp+30h] [bp-800h] BYREF

  *(_DWORD *)cmd = 67414613;
  *(_WORD *)&cmd[4] = 1028;
  memset(reply, 0, sizeof(reply));
  if ( exec_power_cmd_v2(g_power_state.power_fd, cmd, 6u, reply, 10u) )
  {
    strcpy(tmp42, "Get power dc_volt value failed\n");
    applog(3, tmp42, 0);
    return 0;
  }
  else
  {
    LODWORD(v0) = reply[4];
    HIDWORD(v0) = reply[5];
    tmp42[0] = reply[4];
    tmp42[1] = reply[5];
    *(_WORD *)&tmp42[2] = *(_WORD *)&reply[6];
    v1 = (float)(*(float *)tmp42 * 100.0);
    if ( g_power_state.power_Calibrated && g_is_use_calibration_data )
    {
      v3 = (double)(unsigned int)(v1 + 0.00001) / 100.0;
      bitmain_convert_calibration_V_to_origin_V(v0);
      return (int)(float)(*(float *)&v3 * 100.0);
    }
    else
    {
      return (unsigned int)(v1 + 0.00001);
    }
  }
}
