int32_t __fastcall set_chain_hwsweep_nonce_return_timeout(uint8_t which_chain, uint32_t timeout)
{
  return send_set_config_command(which_chain, 1u, 0, 220u, timeout);
}
