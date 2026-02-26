int32_t __fastcall get_core_hash_clock_counter(uint8_t which_chain, uint8_t mode, uint32_t which_asic_address)
{
  send_set_config_command(which_chain, mode, which_asic_address, 60u, 2147517185u);
  usleep(10000u);
  return send_set_config_command(which_chain, mode, which_asic_address, 60u, 2147484672u);
}
