int32_t bitmain_get_fw_version()
{
  signed int v0; // r5
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( g_power_state.power_open )
  {
    return bitmain_get_power_fw_version(g_power_state.power_fd);
  }

  v0 = bitmain_power_open();
  if ( v0 >= 0 )
  {
    return bitmain_get_power_fw_version(g_power_state.power_fd);
  }

  snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_get_fw_version");
  applog(0, tmp42, 0);
  return v0;
}
