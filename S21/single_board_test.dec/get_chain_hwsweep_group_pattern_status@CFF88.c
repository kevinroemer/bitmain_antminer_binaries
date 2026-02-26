int32_t __fastcall get_chain_hwsweep_group_pattern_status(uint8_t which_chain)
{
  return send_get_status_command(which_chain, 1u, 0, 216u);
}
