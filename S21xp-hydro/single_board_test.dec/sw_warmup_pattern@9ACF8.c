int __cdecl sw_warmup_pattern(const char *pattern_file_path, int pattern_num, int asic_small_cores, int asics)
{
  pattern_work *v5; // r0
  int v6; // r0
  char tmp42[256]; // [sp+18h] [bp+10h] BYREF
  FILE *fp; // [sp+118h] [bp+110h] BYREF
  uint32_t work_count_target; // [sp+11Ch] [bp+114h]
  uint32_t work_count_of_asic; // [sp+120h] [bp+118h]
  uint32_t core; // [sp+124h] [bp+11Ch]
  uint32_t asic; // [sp+128h] [bp+120h]
  int ret; // [sp+12Ch] [bp+124h]

  ret = 0;
  snprintf(tmp42, 256u, "open file %s\n", pattern_file_path);
  puts(tmp42);
  fp = fopen(pattern_file_path, "r");
  if ( fp )
  {
    work_count_target = asic_small_cores * pattern_num;
    for ( asic = 0; asic < asics; ++asic )
    {
      work_count_of_asic = 0;
      v5 = (pattern_work *)calloc(56u, work_count_target);
      g_works[asic] = v5;
      if ( !g_works[asic] )
      {
        snprintf(tmp42, 256u, "malloc pattern buffer fail for asic %d", asic);
        puts(tmp42);
        fclose(fp);
        return 8;
      }

      for ( core = 0; core < 1280; ++core )
      {
        v6 = parse_8midstate_file_sf(&fp, asic, core, pattern_num);
        work_count_of_asic += v6;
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
        ret = 9;
        break;
      }
    }

    strcpy(tmp42, "sweep warmup pattern file ok");
    puts(tmp42);
    fclose(fp);
    fp = nullptr;
    return ret;
  }
  else
  {
    snprintf(tmp42, 256u, "Fail to open pattern file %s.\n", pattern_file_path);
    puts(tmp42);
    return 7;
  }
}
