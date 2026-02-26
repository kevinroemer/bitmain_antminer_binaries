bool is_power_status_with_64bits()
{
  return g_power_state.power_version - 193 <= 1;
}
