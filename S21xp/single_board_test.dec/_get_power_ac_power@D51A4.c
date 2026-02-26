void get_power_ac_power()
{
  uint32_t v0; // r2
  bool v1; // cf
  bool v2; // zf

  v0 = g_power_state.power_version - 100;
  v1 = (g_power_state.power_version & 0xFFFFFFF7) >= 98;
  v2 = (g_power_state.power_version & 0xFFFFFFF7) == 98;
  if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
  {
    v1 = v0 >= 2;
    v2 = v0 == 2;
  }

  if ( v2 || !v1 )
  {
    get_power_ac_power_0();
  }
}
