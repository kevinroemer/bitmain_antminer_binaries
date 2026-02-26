// attributes: thunk
int32_t __fastcall set_chain_inactive(uint8_t which_chain)
{
  return send_chain_inactive_command(which_chain);
}
