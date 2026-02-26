int32_t __fastcall enable_chain_ordered_clock(uint8_t which_chain, bool is_enable)
{
  uint32_t reg_data; // r3

  reg_data = 3;
  if ( !is_enable )
  {
    reg_data = 0;
  }

  return send_set_config_command(which_chain, 1u, 0, 32u, reg_data);
}
