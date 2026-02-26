int32_t __fastcall get_asic_clock_delay_control(uint8_t which_chain, uint32_t which_asic_address)
{
  return send_set_config_command(which_chain, 0, which_asic_address, 60u, 2147483648);
}
