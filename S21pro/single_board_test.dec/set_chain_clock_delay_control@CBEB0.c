int32_t __fastcall set_chain_clock_delay_control(
        uint8_t which_chain,
        uint8_t pwth_sel,
        uint8_t ccdly_sel,
        uint8_t swpf_mode)
{
  return set_clock_delay_control(which_chain, 1u, 0, pwth_sel, ccdly_sel, swpf_mode);
}
