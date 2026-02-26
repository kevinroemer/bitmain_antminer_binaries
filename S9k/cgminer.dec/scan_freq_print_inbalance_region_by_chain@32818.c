void __cdecl scan_freq_print_inbalance_region_by_chain(int chain, int freq_scan_times)
{
  int bad_core[6]; // [sp+Ch] [bp+Ch] BYREF
  FILE *pFile_1; // [sp+24h] [bp+24h]
  FILE *pFile_0; // [sp+28h] [bp+28h]
  FILE *pFile; // [sp+2Ch] [bp+2Ch]
  FILE *pFile_2; // [sp+30h] [bp+30h]
  FILE *pFile_3; // [sp+34h] [bp+34h]
  int chip; // [sp+38h] [bp+38h]
  char inbalance_vol_num; // [sp+3Eh] [bp+3Eh]
  bool handle_flag; // [sp+3Fh] [bp+3Fh]
  int core; // [sp+40h] [bp+40h]
  int vol_region; // [sp+44h] [bp+44h]
  _BYTE v14[4]; // [sp+48h] [bp+48h] BYREF

  chip = 0;
  core = 0;
  memset(bad_core, 0, sizeof(bad_core));
  handle_flag = 0;
  inbalance_vol_num = 0;
  for ( vol_region = 0; vol_region <= 5; ++vol_region )
  {
    *(_DWORD *)&v14[4 * vol_region - 60] = 0;
    chip = get_physical_chip_no(vol_region, 0);
    if ( log_level > 4 )
    {
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "chip[%3d]\n", chip);
      }

      fclose(pFile);
    }

    for ( core = 0; core <= 207; ++core )
    {
      if ( scanfreq_info.asic_core_nonce_num[0][chip + (chain << 8)][core] < scanfreq_info.AsicWorkCount / 208 )
      {
        ++*(_DWORD *)&v14[4 * vol_region - 60];
      }
    }

    if ( log_level > 3 )
    {
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(pFile_0, "domain[%2d] bad cores:[%3d]\n", vol_region + 1, *(_DWORD *)&v14[4 * vol_region - 60]);
      }

      fclose(pFile_0);
    }

    if ( *(int *)&v14[4 * vol_region - 60] > 51 )
    {
      handle_flag = 1;
      if ( inbalance_vol_num )
      {
        switch ( inbalance_vol_num )
        {
          case 1:
            inbalance_info_record[chain].vol1 = vol_region + 1;
            break;

          case 2:
            inbalance_info_record[chain].vol2 = vol_region + 1;
            break;

          case 3:
            inbalance_info_record[chain].vol3 = vol_region + 1;
            break;

          default:
            if ( log_level > 3 )
            {
              pFile_1 = fopen(log_file, "a+");
              if ( pFile_1 )
              {
                fprintf(pFile_1, "too much inbalance vol region[%d]\n", (unsigned __int8)inbalance_vol_num + 1);
              }

              fclose(pFile_1);
            }

            break;
        }
      }
      else
      {
        inbalance_info_record[chain].vol0 = vol_region + 1;
      }

      ++inbalance_vol_num;
    }
  }

  inbalance_info_record[chain].len = inbalance_vol_num;
  if ( !handle_flag )
  {
    if ( log_level > 3 )
    {
      pFile_2 = fopen(log_file, "a+");
      if ( pFile_2 )
      {
        fprintf(pFile_2, "Chain[%d]  PASS!!!\n", chain);
      }

      fclose(pFile_2);
    }

    scanfreq_info.test_done[chain] = 1;
  }

  else if ( log_level > 3 )
  {
    pFile_3 = fopen(log_file, "a+");
    if ( pFile_3 )
    {
      fprintf(pFile_3, "Chain[%d]  FAIL !!!\n", chain);
    }

    fclose(pFile_3);
  }
}
