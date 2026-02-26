void __cdecl change_level_cofig_base_comp(int comp)
{
  int sweeped_res_index; // r4
  int level; // [sp+0h] [bp-8h]
  int freq; // [sp+4h] [bp-4h]
  char tmp42[256]; // [sp+14h] [bp+Ch] BYREF
  int k; // [sp+114h] [bp+10Ch]

  for ( k = 0; g_rt.config->test_levels > k; ++k )
  {
    g_rt.config->sweeped_res_index = k;
    g_rt.config->tests[g_rt.config->sweeped_res_index].voltage += comp;
    g_rt.config->tests[g_rt.config->sweeped_res_index].level += 3 * comp / 20;
    sweeped_res_index = g_rt.config->sweeped_res_index;
    freq = g_rt.config->tests[sweeped_res_index].freq;
    level = g_rt.config->tests[sweeped_res_index].level;
    sub_4B58C(tmp42, 256u, "matched index:[%d] level:%d,freq:%d");
    sub_4B504(tmp42);
  }
}
