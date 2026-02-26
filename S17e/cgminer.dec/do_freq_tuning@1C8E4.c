void do_freq_tuning()
{
  int diff; // [sp+14h] [bp-30h]
  timeval end; // [sp+1Ch] [bp-28h] BYREF
  timeval start; // [sp+24h] [bp-20h] BYREF
  FILE *pFile_0; // [sp+2Ch] [bp-18h]
  FILE *pFile_1; // [sp+30h] [bp-14h]
  FILE *pFile_3; // [sp+34h] [bp-10h]
  FILE *pFile_2; // [sp+38h] [bp-Ch]
  FILE *pFile; // [sp+3Ch] [bp-8h]

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: Frequency tuning: start!\n", "freq_tuning.c", 2901, "do_freq_tuning");
    }

    fclose(pFile);
  }

  freq_tuning_get_proj_type();
  if ( g_BHB91602_proj.proj_type == 3 )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        fprintf(
          pFile_0,
          "%s:%d:%s: Unknown project type, chain asic num is %d\n",
          "freq_tuning.c",
          2906,
          "do_freq_tuning",
          48);
      }

      fclose(pFile_0);
    }
  }

  else if ( freq_tuning_already_done() )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(pFile_1, "%s:%d:%s: Frequency tuning is alreay done.\n", "freq_tuning.c", 2912, "do_freq_tuning");
      }

      fclose(pFile_1);
    }
  }
  else
  {
    cgtime(&start);
    freq_scan_status = 0;
    if ( freq_tuning_alloc_works_buffer() )
    {
      if ( !freq_tuning_prepare_works() )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile_2 = fopen(log_file, "a+");
          if ( pFile_2 )
          {
            fprintf(
              pFile_2,
              "%s:%d:%s: Frequency tuning nonce rate theshold is %.2f\n",
              "freq_tuning.c",
              2929,
              "do_freq_tuning",
              0.98);
          }

          fclose(pFile_2);
        }

        freq_tuning_test_based_voltage_domain();
      }

      freq_tuning_free_works_buffer();
      freq_scan_status = 1;
      cgtime(&end);
      diff = end.tv_sec - start.tv_sec;
      if ( end.tv_usec - start.tv_usec < 0 )
      {
        --diff;
      }

      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_3 = fopen(log_file, "a+");
        if ( pFile_3 )
        {
          fprintf(
            pFile_3,
            "%s:%d:%s: \n\n***Frequency tuning: done! time cost %ld minutes***\n\n",
            "freq_tuning.c",
            2943,
            "do_freq_tuning",
            diff / 60);
        }

        fclose(pFile_3);
      }
    }
  }
}
