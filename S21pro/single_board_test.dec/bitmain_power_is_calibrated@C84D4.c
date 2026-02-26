int32_t __fastcall bitmain_power_is_calibrated(bool *is_calibrated)
{
  int32_t result; // r0
  int32_t v3; // r6
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  if ( g_power_state.power_open || (v3 = bitmain_power_open(), v3 >= 0) )
  {
    if ( is_calibrated )
    {
      result = 0;
      *is_calibrated = g_power_state.power_Calibrated;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    snprintf(tmp42, 2048u, "%s: auto exec bitmain_power_open, but open power failed\n", "bitmain_power_is_calibrated");
    applog(0, tmp42, 0);
    return v3;
  }

  return result;
}
