void __cdecl get_match_level(test_ctx *level_info)
{
  char tmp42[256]; // [sp+8h] [bp+8h] BYREF

  if ( g_rt.config->sweeped_res_index > 10u )
  {
    level_info->level = -1;
  }
  else
  {
    level_info->level = g_rt.config->tests[g_rt.config->sweeped_res_index].level;
    level_info->pre_open_core_voltage = g_rt.config->tests[g_rt.config->sweeped_res_index].pre_open_core_voltage;
    level_info->freq = g_rt.config->tests[g_rt.config->sweeped_res_index].freq;
    level_info->voltage = g_rt.config->tests[g_rt.config->sweeped_res_index].voltage;
    snprintf(tmp42, 256u, "match level:%d", level_info->level);
    puts(tmp42);
  }
}
