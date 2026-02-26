int32_t __fastcall set_clock_delay_control(
        uint8_t which_chain,
        uint8_t mode,
        uint32_t which_asic_address,
        uint8_t pwth_sel,
        uint8_t ccdly_sel,
        uint8_t swpf_mode)
{
  unsigned __int8 v6; // r4

  if ( swpf_mode )
  {
    v6 = (4 * (pwth_sel & 7)) & 0x1F | (32 * (ccdly_sel & 7)) | 1;
  }
  else
  {
    v6 = (4 * (pwth_sel & 7)) & 0x1E | (32 * (ccdly_sel & 7));
  }

  return send_set_config_command(which_chain, mode, which_asic_address, 60u, v6 | 0x80008000);
}
