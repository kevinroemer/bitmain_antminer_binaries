int32_t __fastcall get_chain_asic_synopsys_temp(uint8_t which_chain, uint32_t which_asic_address)
{
  return send_get_status_command(which_chain, 0, which_asic_address, 180u);
}
