uint32_t bitmain_get_fw_version()
{
  uint32_t result; // r0
  signed int v1; // r4
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  result = g_power_state.power_fw_version;
  if ( !g_power_state.power_fw_version )
  {
    if ( g_power_state.power_open )
    {
      return bitmain_get_power_fw_version(g_power_state.power_fd);
    }

    v1 = bitmain_power_open();
    if ( v1 >= 0 )
    {
      return bitmain_get_power_fw_version(g_power_state.power_fd);
    }
    else
    {
      snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_get_fw_version");
      applog(0, tmp42, 0);
      return v1;
    }
  }

  return result;
}
