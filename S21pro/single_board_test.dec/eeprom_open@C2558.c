int32_t __fastcall eeprom_open(uint32_t which_chain)
{
  int32_t result; // r0
  iic_init_param_t param; // [sp+4h] [bp-10h] BYREF

  if ( which_chain > 15 )
  {
    return eeprom_open_0(which_chain);
  }

  result = g_eeprom_state[which_chain].eeprom_fd;
  if ( !result || !g_eeprom_state[which_chain].chain_has_opened )
  {
    param.master_addr = 0;
    param.i2c_path = nullptr;
    param.slave_high = 10;
    param.chain_id = which_chain;
    param.slave_low = which_chain;
    result = iic_init(&param);
    if ( result >= 0 )
    {
      g_eeprom_state[which_chain].eeprom_fd = result;
      g_eeprom_state[which_chain].chain_has_opened = 1;
    }
  }

  return result;
}
