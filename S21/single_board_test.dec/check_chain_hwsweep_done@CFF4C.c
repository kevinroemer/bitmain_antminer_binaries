int32_t __fastcall check_chain_hwsweep_done(uint8_t which_chain)
{
  return send_get_status_command(which_chain, 1u, 0, 208u);
}
