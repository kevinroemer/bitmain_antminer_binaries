int32_t bitmain_power_get_calibration_date()
{
  bool is_calibrated; // [sp+7h] [bp-5h] BYREF

  if ( bitmain_power_is_calibrated(&is_calibrated) || !is_calibrated )
  {
    return -1;
  }
  else
  {
    return g_power_state.eeprom.c_date;
  }
}
