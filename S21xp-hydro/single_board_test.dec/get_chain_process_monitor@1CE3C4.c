int32_t __fastcall get_chain_process_monitor(uint8_t which_chain, uint8_t pm_sel)
{
  return get_core_process_monitor(which_chain, 1u, 0, pm_sel);
}
