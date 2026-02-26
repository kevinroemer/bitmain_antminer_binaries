void __cdecl change_level_cofig_base_comp(int comp)
{
  char tmp42[256]; // [sp+14h] [bp+Ch] BYREF
  int k; // [sp+114h] [bp+10Ch]

  for ( k = 0; g_rt.config->test_levels > k; ++k )
  {
    g_rt.config->sweeped_res_index = k;
    g_rt.config->tests[g_rt.config->sweeped_res_index].voltage += comp;
    g_rt.config->tests[g_rt.config->sweeped_res_index].level += 3 * comp / 20;
    snprintf(
      tmp42,
      256u,
      "matched index:[%d] level:%d,freq:%d",
      g_rt.config->sweeped_res_index,
      g_rt.config->tests[g_rt.config->sweeped_res_index].level,
      g_rt.config->tests[g_rt.config->sweeped_res_index].freq);
    puts(tmp42);
  }
}
