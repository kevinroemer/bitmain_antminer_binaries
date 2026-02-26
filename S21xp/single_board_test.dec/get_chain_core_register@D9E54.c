int32_t __fastcall get_chain_core_register(uint8_t which_chain, uint8_t core_reg)
{
  return send_set_config_command(which_chain, 1u, 0, 60u, ((core_reg & 0x1F) << 8) & 0x7FFF | 0x80000000);
}
