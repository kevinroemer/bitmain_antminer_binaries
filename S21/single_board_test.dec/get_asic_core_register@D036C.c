int32_t __fastcall get_asic_core_register(uint8_t which_chain, uint32_t which_asic_address, uint8_t core_reg)
{
  return send_set_config_command(
           which_chain,
           0,
           which_asic_address,
           60u,
           ((core_reg & 0x1F) << 8) & 0x7FFF | 0x80000000);
}
