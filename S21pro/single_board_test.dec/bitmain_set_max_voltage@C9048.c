int32_t bitmain_set_max_voltage()
{
  double v0; // d0
  bool v1; // cc
  int32_t v2; // r5
  float v3; // s0
  signed int v4; // r5
  int32_t result; // r0
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  v1 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
  if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
  {
    v1 = g_power_state.power_version - 100 > 2;
  }

  if ( !v1 )
  {
    return -2147482879;
  }

  if ( g_power_state.power_open || (v4 = bitmain_power_open(), v4 >= 0) )
  {
    v2 = bitmain_set_DA_conversion_N(g_power_state.power_fd, 0);
    bitmain_V_diff_of_N(0);
    v3 = v0;
    result = v2;
    diff_V = v3;
  }
  else
  {
    snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_set_max_voltage");
    applog(0, tmp42, 0);
    return v4;
  }

  return result;
}
