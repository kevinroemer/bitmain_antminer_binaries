int32_t __fastcall get_asic_hwsweep_nonce_returned_counter(uint8_t which_chain, uint32_t which_asic_address)
{
  return send_get_status_command(which_chain, 0, which_asic_address, 224u);
}
