int32_t __fastcall enable_chain_pad_check(uint8_t which_chain, bool pad_check_enable)
{
  uint32_t reg_data; // r3

  reg_data = pad_check_enable << 28;
  if ( pad_check_enable )
  {
    reg_data = -1342177280;
  }

  return send_set_config_command(which_chain, 1u, 0, 156u, reg_data);
}
