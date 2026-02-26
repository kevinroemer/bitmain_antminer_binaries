bool __cdecl reset_freq_range_from_eeprom(eeprom_v1 *efd, sweep_ctx *sweep, int asics)
{
  char time_stamp[48]; // [sp+34h] [bp+14h] BYREF
  char tmp1[256]; // [sp+64h] [bp+44h] BYREF
  int freq; // [sp+164h] [bp+144h]

  freq = 0;
  if ( !efd )
  {
    return 0;
  }

  freq = get_chain_freq_minmax(0, efd, asics);
  sweep->range_freq[0] = (float)freq;
  sweep->range_freq[1] = (float)freq * (float)(sweep->bias + 1.0);
  sweep->voltage = efd->data.format_v1.pt2.voltage;
  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf(
    "%s : from eeprom:reset freq range [%f,%f] eeprom_min_freq:%d, voltage:%d asics:%d\n",
    "reset_freq_range_from_eeprom",
    sweep->range_freq[0],
    sweep->range_freq[1],
    freq,
    sweep->voltage,
    asics);
  snprintf(
    tmp1,
    256u,
    "from eeprom:reset freq range [%f,%f] eeprom_min_freq:%d, voltage:%d asics:%d",
    sweep->range_freq[0],
    sweep->range_freq[1],
    freq,
    sweep->voltage,
    asics);
  log_to_file(tmp1, time_stamp);
  return 1;
}
