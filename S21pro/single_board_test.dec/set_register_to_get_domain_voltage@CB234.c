// Alternative name is 'set_register_to_get_domain_voltage.isra.5'
int32_t __fastcall set_register_to_get_domain_voltage(
        uint8_t which_chain,
        uint8_t mode,
        uint32_t which_asic_address,
        uint8_t which_domain)
{
  send_set_config_command(which_chain, mode, which_asic_address, 184u, 536879625u);
  usleep(20000u);
  send_set_config_command(which_chain, mode, which_asic_address, 184u, 538976777u);
  usleep(10000u);
  return 0;
}
