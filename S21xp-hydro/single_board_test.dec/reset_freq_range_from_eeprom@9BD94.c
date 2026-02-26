bool __cdecl reset_freq_range_from_eeprom(eeprom_data_format_t *efd, sweep_ctx *sweep, int asics)
{
  char tmp42[256]; // [sp+34h] [bp+14h] BYREF
  int freq; // [sp+134h] [bp+114h]

  freq = 0;
  if ( !efd )
  {
    return 0;
  }

  freq = get_chain_freq_minmax(0, efd, asics);
  sweep->range_freq[0] = (float)freq;
  sweep->range_freq[1] = (float)freq * (float)(sweep->bias + 1.0);
  sweep->voltage = efd->voltage_get(efd);
  snprintf(
    tmp42,
    256u,
    "from eeprom:reset freq range [%f,%f] eeprom_min_freq:%d, voltage:%d asics:%d",
    sweep->range_freq[0],
    sweep->range_freq[1],
    freq,
    sweep->voltage,
    asics);
  puts(tmp42);
  return 1;
}
