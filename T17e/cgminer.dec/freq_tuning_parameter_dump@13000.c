void __cdecl freq_tuning_parameter_dump(freq_tuning_info *freq_info)
{
  double v1; // d7
  uint64_t v2; // r4
  FILE *pFile_10; // [sp+14h] [bp-70h]
  FILE *pFile_9; // [sp+18h] [bp-6Ch]
  FILE *pFile_8; // [sp+1Ch] [bp-68h]
  FILE *pFile_7; // [sp+20h] [bp-64h]
  FILE *pFile_6; // [sp+24h] [bp-60h]
  FILE *pFile_5; // [sp+28h] [bp-5Ch]
  FILE *pFile_4; // [sp+2Ch] [bp-58h]
  FILE *pFile_3; // [sp+30h] [bp-54h]
  FILE *pFile_2; // [sp+34h] [bp-50h]
  FILE *pFile_1; // [sp+38h] [bp-4Ch]
  FILE *pFile_0; // [sp+3Ch] [bp-48h]
  FILE *pFile_18; // [sp+40h] [bp-44h]
  FILE *pFile_17; // [sp+44h] [bp-40h]
  FILE *pFile_19; // [sp+48h] [bp-3Ch]
  FILE *pFile_16; // [sp+4Ch] [bp-38h]
  FILE *pFile_20; // [sp+50h] [bp-34h]
  FILE *pFile_15; // [sp+54h] [bp-30h]
  FILE *pFile_14; // [sp+58h] [bp-2Ch]
  FILE *pFile_13; // [sp+5Ch] [bp-28h]
  FILE *pFile_12; // [sp+60h] [bp-24h]
  FILE *pFile_11; // [sp+64h] [bp-20h]
  FILE *pFile; // [sp+68h] [bp-1Ch]
  int nonce_recv; // [sp+6Ch] [bp-18h]
  int nonce_recva; // [sp+6Ch] [bp-18h]
  int asic; // [sp+70h] [bp-14h]
  int chain; // [sp+74h] [bp-10h]
  int chaina; // [sp+74h] [bp-10h]
  int chainb; // [sp+74h] [bp-10h]

  nonce_recv = 0;
  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: ======== dump freq tuning result ========\n",
        "freq_tuning.c",
        450,
        "freq_tuning_parameter_dump");
    }

    fclose(pFile);
  }

  for ( chain = 0; chain <= 15; ++chain )
  {
    if ( dev->chain_exist[chain] )
    {
      if ( !freq_info->test_done[chain] && !freq_info->fake_done[chain] )
      {
        if ( log_level > 3 )
        {
          pFile_0 = fopen(log_file, "a+");
          if ( pFile_0 )
          {
            fprintf(pFile_0, "chain %d\n", chain);
          }

          fclose(pFile_0);
        }

        if ( log_level > 3 )
        {
          pFile_1 = fopen(log_file, "a+");
          if ( pFile_1 )
          {
            fprintf(pFile_1, "%-30s : %d\n", "send_work_num", send_work_num[chain]);
          }

          fclose(pFile_1);
        }

        if ( log_level > 3 )
        {
          pFile_2 = fopen(log_file, "a+");
          if ( pFile_2 )
          {
            fprintf(pFile_2, "%-30s : %d\n", "valid_nonce_num", valid_nonce_num[chain]);
          }

          fclose(pFile_2);
        }

        if ( log_level > 3 )
        {
          pFile_3 = fopen(log_file, "a+");
          if ( pFile_3 )
          {
            if ( send_work_num[chain] )
            {
              v1 = (double)valid_nonce_num[chain] / (double)send_work_num[chain];
            }
            else
            {
              v1 = 0.0;
            }

            fprintf(pFile_3, "%-30s : %f\n", "nonce_return_rate", v1);
          }

          fclose(pFile_3);
        }

        if ( log_level > 3 )
        {
          pFile_4 = fopen(log_file, "a+");
          if ( pFile_4 )
          {
            fprintf(pFile_4, "%-30s : %d\n", "repeated_nonce_num", repeated_nonce_num[chain]);
          }

          fclose(pFile_4);
        }

        if ( log_level > 3 )
        {
          pFile_5 = fopen(log_file, "a+");
          if ( pFile_5 )
          {
            fprintf(pFile_5, "%-30s : %d\n", "extra_nonce_num", extra_nonce_num[chain]);
          }

          fclose(pFile_5);
        }

        if ( log_level > 3 )
        {
          pFile_6 = fopen(log_file, "a+");
          if ( pFile_6 )
          {
            fprintf(pFile_6, "%-30s : %d\n", "invalid_nonce_num", invalid_nonce_num[chain]);
          }

          fclose(pFile_6);
        }

        if ( log_level > 3 )
        {
          pFile_7 = fopen(log_file, "a+");
          if ( pFile_7 )
          {
            fprintf(pFile_7, "%-30s : %d\n", "crc_err_nonce_num", crc_err_nonce_num[chain]);
          }

          fclose(pFile_7);
        }

        if ( log_level > 3 )
        {
          pFile_8 = fopen(log_file, "a+");
          if ( pFile_8 )
          {
            fprintf(pFile_8, "%-30s : %d\n", "err_nonce_num", err_nonce_num[chain]);
          }

          fclose(pFile_8);
        }

        if ( log_level > 3 )
        {
          pFile_9 = fopen(log_file, "a+");
          if ( pFile_9 )
          {
            fprintf(pFile_9, "%-30s : %d\n", "chain_hw_num", chain_hw_num[chain]);
          }

          fclose(pFile_9);
        }

        if ( log_level > 3 )
        {
          pFile_10 = fopen(log_file, "a+");
          if ( pFile_10 )
          {
            fputc(10, pFile_10);
          }

          fclose(pFile_10);
        }

        nonce_recv += valid_nonce_num[chain]
                    + repeated_nonce_num[chain]
                    + extra_nonce_num[chain]
                    + invalid_nonce_num[chain];
      }
    }
  }

  nonce_recva = nonce_recv + asic_invalid_num + chain_invalid_num;
  if ( log_level > 3 )
  {
    pFile_11 = fopen(log_file, "a+");
    if ( pFile_11 )
    {
      fprintf(pFile_11, "%-30s : %u\n", "asic_invalid_num", asic_invalid_num);
    }

    fclose(pFile_11);
  }

  if ( log_level > 3 )
  {
    pFile_12 = fopen(log_file, "a+");
    if ( pFile_12 )
    {
      fprintf(pFile_12, "%-30s : %u\n", "chain_invalid_num", chain_invalid_num);
    }

    fclose(pFile_12);
  }

  if ( log_level > 3 )
  {
    pFile_13 = fopen(log_file, "a+");
    if ( pFile_13 )
    {
      fprintf(pFile_13, "%-30s : %llu\n", "nonce_recv_num_all", nonce_recv_num_all);
    }

    fclose(pFile_13);
  }

  if ( log_level > 3 )
  {
    pFile_14 = fopen(log_file, "a+");
    if ( pFile_14 )
    {
      if ( nonce_recva >= nonce_recv_num_all )
      {
        v2 = nonce_recva - nonce_recv_num_all;
      }
      else
      {
        v2 = nonce_recv_num_all - nonce_recva;
      }

      fprintf(pFile_14, "%-30s : %llu\n", "nonce_recv_num_diff", v2);
    }

    fclose(pFile_14);
  }

  if ( log_level > 3 )
  {
    pFile_15 = fopen(log_file, "a+");
    if ( pFile_15 )
    {
      fputc(10, pFile_15);
    }

    fclose(pFile_15);
  }

  for ( chaina = 0; chaina <= 15; ++chaina )
  {
    if ( dev->chain_exist[chaina] )
    {
      if ( !freq_info->test_done[chaina] && !freq_info->fake_done[chaina] )
      {
        if ( log_level > 3 )
        {
          pFile_16 = fopen(log_file, "a+");
          if ( pFile_16 )
          {
            fprintf(pFile_16, "chain %d asic_nonce_num:\n", chaina);
          }

          fclose(pFile_16);
        }

        for ( asic = 0; asic <= 47; ++asic )
        {
          if ( log_level > 3 )
          {
            pFile_17 = fopen(log_file, "a+");
            if ( pFile_17 )
            {
              fprintf(pFile_17, "IC[%02d]:%04d ", asic, asic_nonce_num[chaina][asic]);
            }

            fclose(pFile_17);
          }

          if ( (((_BYTE)asic + 1) & 3) == 0 && log_level > 3 )
          {
            pFile_18 = fopen(log_file, "a+");
            if ( pFile_18 )
            {
              fputc(10, pFile_18);
            }

            fclose(pFile_18);
          }
        }

        if ( log_level > 3 )
        {
          pFile_19 = fopen(log_file, "a+");
          if ( pFile_19 )
          {
            fputc(10, pFile_19);
          }

          fclose(pFile_19);
        }
      }
    }
  }

  for ( chainb = 0; chainb <= 15; ++chainb )
  {
    if ( dev->chain_exist[chainb] )
    {
      if ( !freq_info->test_done[chainb] && !freq_info->fake_done[chainb] )
      {
        freq_tuning_domain_nonce_dump(chainb);
        if ( log_level > 3 )
        {
          pFile_20 = fopen(log_file, "a+");
          if ( pFile_20 )
          {
            fputc(10, pFile_20);
          }

          fclose(pFile_20);
        }
      }
    }
  }
}
