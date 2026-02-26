eeprom_data_t *bitmain_power_get_sn()
{
  eeprom_data_t *result; // r0
  bool is_calibrated; // [sp+7h] [bp-5h] BYREF

  if ( bitmain_power_is_calibrated(&is_calibrated) )
  {
    return (eeprom_data_t *)"NOSNGOT0000000000";
  }

  result = (eeprom_data_t *)"NOSNGOT0000000000";
  if ( is_calibrated )
  {
    return &g_power_state.eeprom;
  }

  return result;
}
