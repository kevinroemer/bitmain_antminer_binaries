int32_t __fastcall get_chain_hwsweep_single_pattern_status(uint8_t which_chain)
{
  return send_get_status_command(which_chain, 1u, 0, 240u);
}
