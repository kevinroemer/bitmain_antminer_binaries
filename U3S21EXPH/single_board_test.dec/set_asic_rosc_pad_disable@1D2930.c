int32_t __fastcall set_asic_rosc_pad_disable(uint8_t which_chain, uint32_t which_asic_address)
{
  return send_set_config_command(which_chain, 0, which_asic_address, 104u, 1520786085u);
}
