void __cdecl get_sweep_bad_asics(sweep_bad_asic_info_t *bad_asics)
{
  if ( bad_asics )
  {
    sub_4B2D8(bad_asics, &g_sweep_bad_asics, 1028u);
  }
}
