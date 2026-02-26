void __fastcall eeprom_close(uint32_t which_chain)
{
  uint32_t v2; // r6
  int32_t eeprom_fd; // r0
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  if ( which_chain > 15 )
  {
    snprintf(tmp42, 2048u, "%s: Bad eeprom param, input chain is %d\n", "eeprom_close", which_chain);
    applog(0, tmp42, 0);
  }
  else
  {
    v2 = which_chain;
    eeprom_fd = g_eeprom_state[which_chain].eeprom_fd;
    if ( eeprom_fd || g_eeprom_state[v2].chain_has_opened )
    {
      iic_uninit(eeprom_fd);
      g_eeprom_state[v2].chain_has_opened = 0;
      g_eeprom_state[which_chain].eeprom_fd = 0;
    }
  }
}
