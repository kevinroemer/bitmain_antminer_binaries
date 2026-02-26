void __cdecl add_bad_asic_ids(int id)
{
  char tmp42[256]; // [sp+14h] [bp+Ch] BYREF
  int i; // [sp+114h] [bp+10Ch]

  for ( i = 0; g_sweep_bad_asics.bad_asic_num > i; ++i )
  {
    if ( g_sweep_bad_asics.bad_asic_ids[i] == id )
    {
      return;
    }
  }

  g_sweep_bad_asics.bad_asic_ids[g_sweep_bad_asics.bad_asic_num] = id;
  snprintf(
    tmp42,
    256u,
    "bad asic list[%d]:%d",
    g_sweep_bad_asics.bad_asic_num,
    g_sweep_bad_asics.bad_asic_ids[g_sweep_bad_asics.bad_asic_num]);
  puts(tmp42);
  ++g_sweep_bad_asics.bad_asic_num;
}
