void __cdecl get_sweep_bad_asics(sweep_bad_asic_info_t *bad_asics)
{
  if ( bad_asics )
  {
    memcpy(bad_asics, &g_sweep_bad_asics, sizeof(sweep_bad_asic_info_t));
  }
}
