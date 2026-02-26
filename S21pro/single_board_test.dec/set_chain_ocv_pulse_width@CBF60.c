int32_t __fastcall set_chain_ocv_pulse_width(uint8_t which_chain, uint8_t edge_sel)
{
  return set_ocv_pulse_width(which_chain, 1u, 0, edge_sel);
}
