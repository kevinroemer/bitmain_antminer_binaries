int scanfreq_get_works()
{
  int work_of_core_one_file; // r0
  FILE *fp; // [sp+14h] [bp+4h] BYREF
  FILE *pFile_1; // [sp+18h] [bp+8h]
  FILE *pFile_2; // [sp+1Ch] [bp+Ch]
  FILE *pFile_3; // [sp+20h] [bp+10h]
  FILE *pFile_0; // [sp+24h] [bp+14h]
  FILE *pFile; // [sp+28h] [bp+18h]
  int AsicNum; // [sp+2Ch] [bp+1Ch]
  int CoreNum; // [sp+30h] [bp+20h]
  int asic_work_num; // [sp+34h] [bp+24h]
  int j; // [sp+38h] [bp+28h]
  int i; // [sp+3Ch] [bp+2Ch]

  asic_work_num = 0;
  CoreNum = scanfreq_info.CoreNum;
  AsicNum = scanfreq_info.AsicNum;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: read all patterns from one file\n", "freq_scan.c", 318, "scanfreq_get_works");
    }

    fclose(pFile);
  }

  fp = nullptr;
  if ( is_T11() )
  {
    fp = fopen("/dev/83601_8pattern.txt", "r");
  }

  else if ( is_T11a() )
  {
    fp = fopen("/dev/83602_8pattern.txt", "r");
  }
  else
  {
    if ( !is_T11b() )
    {
      print_crt_time_to_file(log_file, 1u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "Assert fail!! %s:%d: unkown type, prepare test pattern file yourself", "freq_scan.c", 335);
      }

      fclose(pFile_0);
      _assert_fail("0", "freq_scan.c", 335u, "scanfreq_get_works");
    }

    fp = fopen("/dev/83603_8pattern.txt", "r");
  }

  if ( fp )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= AsicNum )
      {
        fclose(fp);
        return 0;
      }

      asic_work_num = 0;
      scanfreq_info.works[i] = (SCAN_FREQ_WORK *)malloc(116 * scanfreq_info.AsicWorkCount);
      if ( !scanfreq_info.works[i] )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_2 = fopen(log_file, "a+");
          if ( pFile_2 )
          {
            fprintf(pFile_2, "%s:%d:%s: malloc struct work err\n", "freq_scan.c", 349, "scanfreq_get_works");
          }

          fclose(pFile_2);
        }

        return -1;
      }

      for ( j = 0; j < CoreNum; ++j )
      {
        work_of_core_one_file = scan_freq_get_work_of_core_one_file(i, j, &fp, scanfreq_info.AsicWorkCount / CoreNum);
        asic_work_num += work_of_core_one_file;
      }

      if ( asic_work_num < scanfreq_info.AsicWorkCount )
      {
        break;
      }
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(
          pFile_3,
          "%s:%d:%s: Error: Asic %d get %d work, required work=%d\n",
          "freq_scan.c",
          360,
          "scanfreq_get_works",
          i,
          asic_work_num,
          scanfreq_info.AsicWorkCount);
      }

      fclose(pFile_3);
    }

    fclose(fp);
    return -1;
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%s:%d:%s: !!!!!!!!!!!!!! Open pattern file error\n", "freq_scan.c", 339, "scanfreq_get_works");
      }

      fclose(pFile_1);
    }

    return -1;
  }
}
