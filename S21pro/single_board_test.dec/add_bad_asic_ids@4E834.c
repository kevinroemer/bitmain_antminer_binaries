void __cdecl add_bad_asic_ids(int id)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  int i; // [sp+144h] [bp+13Ch]

  for ( i = 0; g_sweep_bad_asics.bad_asic_num > i; ++i )
  {
    if ( g_sweep_bad_asics.bad_asic_ids[i] == id )
    {
      return;
    }
  }

  if ( g_sweep_bad_asics.bad_asic_num <= 11 )
  {
    g_sweep_bad_asics.bad_asic_ids[g_sweep_bad_asics.bad_asic_num] = id;
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s : bad asic list[%d]:%d\n",
      "add_bad_asic_ids",
      g_sweep_bad_asics.bad_asic_num,
      g_sweep_bad_asics.bad_asic_ids[g_sweep_bad_asics.bad_asic_num]);
    snprintf(
      tmp1,
      256u,
      "bad asic list[%d]:%d",
      g_sweep_bad_asics.bad_asic_num,
      g_sweep_bad_asics.bad_asic_ids[g_sweep_bad_asics.bad_asic_num]);
    log_to_file(tmp1, time_stamp);
    ++g_sweep_bad_asics.bad_asic_num;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s : bad asic list size:%d\n", "add_bad_asic_ids", g_sweep_bad_asics.bad_asic_num);
  snprintf(tmp1, 256u, "bad asic list size:%d", g_sweep_bad_asics.bad_asic_num);
  log_to_file(tmp1, time_stamp);
}
