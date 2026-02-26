int32_t __fastcall set_chain_rosc_pad_disable(uint8_t which_chain)
{
  return send_set_config_command(which_chain, 1u, 0, 104u, 1520786085u);
}
