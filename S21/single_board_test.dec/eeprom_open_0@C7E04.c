// Alternative name is 'eeprom_open.part.0'
int32_t __fastcall eeprom_open_0(uint32_t which_chain)
{
  char tmp42[2052]; // [sp+8h] [bp-804h] BYREF

  snprintf(tmp42, 2048u, "%s: Bad eeprom param, input chain is %d\n", "eeprom_open", which_chain);
  applog(0, tmp42, 0);
  return -2147483391;
}
