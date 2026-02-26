int32_t __fastcall enbale_chain_hwsweep(uint8_t which_chain, uint8_t sweep_pattern_num)
{
  return send_set_config_command(which_chain, 1u, 0, 208u, (16 * ((sweep_pattern_num - 1) & 7)) | 0x38001801);
}
