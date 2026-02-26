int32_t __fastcall enable_asic_pad_check(uint8_t which_chain, uint32_t which_asic_address, bool pad_check_enable)
{
  uint32_t reg_data; // r3

  reg_data = pad_check_enable << 28;
  if ( pad_check_enable )
  {
    reg_data = -1342177280;
  }

  return send_set_config_command(which_chain, 0, which_asic_address, 156u, reg_data);
}
