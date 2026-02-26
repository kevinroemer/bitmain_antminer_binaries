bool is_power_protocal_v2()
{
  bool v0; // cc

  v0 = (g_power_state.power_version & 0xFFFFFFF7) > 98;
  if ( (g_power_state.power_version & 0xFFFFFFF7) != 98 )
  {
    v0 = g_power_state.power_version - 100 > 2;
  }

  return !v0;
}
