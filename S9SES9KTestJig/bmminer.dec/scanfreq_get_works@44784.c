int scanfreq_get_works()
{
  int v1; // r4
  int work_of_core; // r0
  char tmp42[2048]; // [sp+Ch] [bp+4h] BYREF
  char strFilePath[64]; // [sp+80Ch] [bp+804h] BYREF
  int AsicNum; // [sp+84Ch] [bp+844h]
  int CoreNum; // [sp+850h] [bp+848h]
  int asic_work_num; // [sp+854h] [bp+84Ch]
  int j; // [sp+858h] [bp+850h]
  int i; // [sp+85Ch] [bp+854h]

  memset(strFilePath, 0, sizeof(strFilePath));
  asic_work_num = 0;
  CoreNum = scanfreq_info.CoreNum;
  AsicNum = scanfreq_info.AsicNum;
  i = 0;
  while ( 2 )
  {
    if ( i >= AsicNum )
    {
      return 0;
    }

    asic_work_num = 0;
    scanfreq_info.works[i] = (SCAN_FREQ_WORK *)malloc(116 * scanfreq_info.AsicWorkCount);
    if ( scanfreq_info.works[i] )
    {
      for ( j = 0; j < CoreNum; ++j )
      {
        sprintf(
          strFilePath,
          "%s%02i%s%02i.txt",
          scanfreq_info.workdataPathPrefix,
          i,
          scanfreq_info.workdataFilePrefix,
          j);
        v1 = CoreNum * i + j;
        scanfreq_info.fps[v1] = fopen(strFilePath, "r");
        if ( !*((_DWORD *)&scanfreq_info.fps[CoreNum * i] + j) )
        {
          if ( use_syslog || opt_log_output || opt_log_level > 4 )
          {
            snprintf(tmp42, 2048u, "Open test file %s error\n", strFilePath);
            applog(5, tmp42, 0);
          }

          return -1;
        }

        work_of_core = get_work_of_core(
                         i,
                         j,
                         *(&scanfreq_info.fps[CoreNum * i] + j),
                         scanfreq_info.AsicWorkCount / CoreNum);
        asic_work_num += work_of_core;
        fclose(*(&scanfreq_info.fps[CoreNum * i] + j));
      }

      if ( scanfreq_info.AsicWorkCount <= asic_work_num )
      {
        ++i;
        continue;
      }

      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        snprintf(
          tmp42,
          2048u,
          "Error: Asic %d get %d work, required work=%d\n",
          i,
          asic_work_num,
          scanfreq_info.AsicWorkCount);
        applog(5, tmp42, 0);
      }

      return -1;
    }
    else
    {
      if ( use_syslog || opt_log_output || opt_log_level > 4 )
      {
        strcpy(tmp42, "malloc struct work err\n");
        applog(5, tmp42, 0);
      }

      return -1;
    }
  }
}
