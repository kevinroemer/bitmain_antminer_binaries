int32_t __fastcall bitmain_set_voltage_by_n(uint8_t n)
{
  int32_t v2; // r5
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  if ( g_power_state.power_open )
  {
    return bitmain_set_DA_conversion_N(g_power_state.power_fd, n);
  }

  v2 = bitmain_power_open();
  if ( v2 >= 0 )
  {
    return bitmain_set_DA_conversion_N(g_power_state.power_fd, n);
  }

  snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_set_voltage_by_n");
  applog(0, tmp42, 0);
  return v2;
}
