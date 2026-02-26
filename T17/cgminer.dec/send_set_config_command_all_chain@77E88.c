void __cdecl send_set_config_command_all_chain(uint8_t mode, uint8_t dev_addr, uint8_t reg_addr, uint32_t reg_data)
{
  int chain; // [sp+14h] [bp-8h]

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      send_set_config_command(chain, mode, dev_addr, reg_addr, reg_data);
    }
  }
}
