void __cdecl add_bad_asic_ids(int id)
{
  int v1; // [sp+0h] [bp-8h]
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
  v1 = g_sweep_bad_asics.bad_asic_ids[g_sweep_bad_asics.bad_asic_num];
  sub_4B58C(tmp42, 256u, "bad asic list[%d]:%d");
  sub_4B504(tmp42);
  ++g_sweep_bad_asics.bad_asic_num;
}
