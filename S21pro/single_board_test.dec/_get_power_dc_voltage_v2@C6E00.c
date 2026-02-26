int32_t get_power_dc_voltage_v2()
{
  uint32_t v0; // r3
  bool v1; // cf
  bool v2; // zf
  int32_t result; // r0

  v0 = g_power_state.power_version - 100;
  v1 = (g_power_state.power_version & 0xFFFFFFF7) >= 98;
  v2 = (g_power_state.power_version & 0xFFFFFFF7) == 98;
  if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
  {
    v1 = v0 >= 2;
    v2 = v0 == 2;
  }

  result = v2 || !v1;
  if ( v2 || !v1 )
  {
    return get_power_dc_voltage_v2_0();
  }

  return result;
}
