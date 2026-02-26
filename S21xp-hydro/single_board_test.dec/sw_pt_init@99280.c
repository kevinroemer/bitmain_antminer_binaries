int32_t __cdecl sw_pt_init(const char *pattern_file_path)
{
  pattern_work *v2; // r0
  int v3; // r0
  char tmp42[256]; // [sp+14h] [bp+Ch] BYREF
  FILE *fp; // [sp+114h] [bp+10Ch] BYREF
  uint32_t work_count_target; // [sp+118h] [bp+110h]
  uint32_t work_count_of_asic; // [sp+11Ch] [bp+114h]
  uint32_t core; // [sp+120h] [bp+118h]
  uint32_t asic; // [sp+124h] [bp+11Ch]

  snprintf(tmp42, 256u, "open file %s\n", pattern_file_path);
  puts(tmp42);
  fp = fopen(pattern_file_path, "r");
  if ( fp )
  {
    work_count_target = g_rt.config->asic_small_cores * g_rt.config->patter_num;
    for ( asic = 0; g_rt.config->asics > asic; ++asic )
    {
      work_count_of_asic = 0;
      v2 = (pattern_work *)calloc(56u, work_count_target);
      g_rt.works[asic] = v2;
      if ( !g_rt.works[asic] )
      {
        snprintf(tmp42, 256u, "malloc pattern buffer fail for asic %d", asic);
        puts(tmp42);
        fclose(fp);
        return 8;
      }

      for ( core = 0; g_rt.config->asic_small_cores > core; ++core )
      {
        v3 = parse_8midstate_file(&fp, asic, core, g_rt.config->patter_num);
        work_count_of_asic += v3;
      }

      if ( work_count_of_asic < work_count_target )
      {
        snprintf(
          tmp42,
          256u,
          "No enough work, asic = %d, work_count = %d, work_count_target = %d.\n",
          asic,
          work_count_of_asic,
          work_count_target);
        puts(tmp42);
        fclose(fp);
        return 9;
      }
    }

    strcpy(tmp42, "sw_pt_init ok");
    puts(tmp42);
    fclose(fp);
    return 0;
  }
  else
  {
    snprintf(tmp42, 256u, "Fail to open pattern file %s.\n", pattern_file_path);
    puts(tmp42);
    return 7;
  }
}
