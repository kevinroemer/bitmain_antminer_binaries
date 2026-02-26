int32_t __fastcall set_asic_ocv_pulse_width(uint8_t which_chain, uint32_t which_asic_address, uint8_t edge_sel)
{
  return set_ocv_pulse_width(which_chain, 0, which_asic_address, edge_sel);
}
