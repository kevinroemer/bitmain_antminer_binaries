void dump_all_asic_reg()
{
  int v0; // r5
  int v1; // r7
  int v2; // r6
  const char *v3; // r4
  const char *asic_reg_string; // r0
  int v5; // r5
  int v6; // r6
  const char *v7; // r4
  const char *asic_core_reg_string; // r0
  unsigned __int8 asic_regs[26]; // [sp+1Ch] [bp-50h]
  FILE *pFile_0; // [sp+38h] [bp-34h]
  FILE *pFile_1; // [sp+3Ch] [bp-30h]
  FILE *pFile_4; // [sp+40h] [bp-2Ch]
  FILE *pFile_5; // [sp+44h] [bp-28h]
  FILE *pFile_3; // [sp+48h] [bp-24h]
  FILE *pFile_2; // [sp+4Ch] [bp-20h]
  FILE *pFile; // [sp+50h] [bp-1Ch]
  unsigned __int8 chain; // [sp+56h] [bp-16h]
  unsigned __int8 reg; // [sp+57h] [bp-15h]

  *(_DWORD *)asic_regs = 201851904;
  *(_DWORD *)&asic_regs[4] = 538448912;
  *(_DWORD *)&asic_regs[8] = 1279804472;
  *(_DWORD *)&asic_regs[12] = 1549292624;
  *(_DWORD *)&asic_regs[16] = 1885889632;
  *(_DWORD *)&asic_regs[20] = -2139326348;
  *(_WORD *)&asic_regs[24] = -29564;
  memset(g_asic_data, 0, sizeof(g_asic_data));
  memset(g_asic_data_status, 0, sizeof(g_asic_data_status));
  memset(g_asic_core_data, 0, sizeof(g_asic_core_data));
  memset(g_asic_core_data_status, 0, sizeof(g_asic_core_data_status));
  pthread_mutex_lock(&reopen_core);
  is_dump_asic_reg_all = 1;
  for ( reg = 0; reg <= 25u; ++reg )
  {
    check_single_asic_reg(asic_regs[reg]);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: ASIC REGISTER:\n", "driver-btm-soc.c", 6722, "dump_all_asic_reg");
    }

    fclose(pFile);
  }

  for ( reg = 0; reg <= 25u; ++reg )
  {
    for ( chain = 0; chain <= 15u; ++chain )
    {
      if ( dev->chain_exist[chain] )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            v0 = chain;
            v1 = asic_regs[reg];
            v2 = g_asic_data[chain][v1];
            if ( g_asic_data_status[chain][v1] )
            {
              v3 = "Found";
            }
            else
            {
              v3 = "Not Found";
            }

            asic_reg_string = get_asic_reg_string(asic_regs[reg]);
            fprintf(
              pFile_0,
              "%s:%d:%s: Chain[%d], REG[0x%2X] = 0x%08X, %s, %s\n",
              "driver-btm-soc.c",
              6734,
              "dump_all_asic_reg",
              v0,
              v1,
              v2,
              v3,
              asic_reg_string);
          }

          fclose(pFile_0);
        }
      }
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%s:%d:%s: \n", "driver-btm-soc.c", 6737, "dump_all_asic_reg");
      }

      fclose(pFile_1);
    }
  }

  read_clock_delay_control_single_core();
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_2 = fopen(log_file, "a+");
    if ( pFile_2 )
    {
      fprintf(pFile_2, "%s:%d:%s: \n", "driver-btm-soc.c", 6744, "dump_all_asic_reg");
    }

    fclose(pFile_2);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_3 = fopen(log_file, "a+");
    if ( pFile_3 )
    {
      fprintf(pFile_3, "%s:%d:%s: ASIC CORE REGISTER:\n", "driver-btm-soc.c", 6745, "dump_all_asic_reg");
    }

    fclose(pFile_3);
  }

  for ( chain = 0; chain <= 15u; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_4 = fopen(log_file, "a+");
        if ( pFile_4 )
        {
          v5 = chain;
          v6 = g_asic_core_data[chain][0];
          if ( g_asic_core_data_status[chain][0] )
          {
            v7 = "Found";
          }
          else
          {
            v7 = "Not Found";
          }

          asic_core_reg_string = get_asic_core_reg_string(0);
          fprintf(
            pFile_4,
            "%s:%d:%s: Chain[%d], CORE_REG[0x%2X] = 0x%08X, %s, %s\n",
            "driver-btm-soc.c",
            6756,
            "dump_all_asic_reg",
            v5,
            0,
            v6,
            v7,
            asic_core_reg_string);
        }

        fclose(pFile_4);
      }
    }
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_5 = fopen(log_file, "a+");
    if ( pFile_5 )
    {
      fprintf(pFile_5, "%s:%d:%s: \n", "driver-btm-soc.c", 6759, "dump_all_asic_reg");
    }

    fclose(pFile_5);
  }

  is_dump_asic_reg_all = 0;
  pthread_mutex_unlock(&reopen_core);
}
