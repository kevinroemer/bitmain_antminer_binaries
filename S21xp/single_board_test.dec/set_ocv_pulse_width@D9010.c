int32_t __fastcall set_ocv_pulse_width(
        uint8_t which_chain,
        uint8_t mode,
        uint32_t which_asic_address,
        uint8_t edge_sel)
{
  unsigned __int8 v4; // r5

  if ( edge_sel )
  {
    v4 = 64;
  }
  else
  {
    v4 = 0;
  }

  return send_set_config_command(which_chain, mode, which_asic_address, 60u, v4 | 0x80009600);
}
