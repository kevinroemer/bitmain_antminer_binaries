void __cdecl add_bad_asic_ids(int id)
{
  if ( g_sweep_bad_asics.bad_asic_num <= 11 )
  {
    g_sweep_bad_asics.bad_asic_ids[g_sweep_bad_asics.bad_asic_num++] = id;
  }
}
