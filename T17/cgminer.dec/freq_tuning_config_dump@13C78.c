void freq_tuning_config_dump()
{
  FILE *pFile_13; // [sp+Ch] [bp-48h]
  FILE *pFile_12; // [sp+10h] [bp-44h]
  FILE *pFile_11; // [sp+14h] [bp-40h]
  FILE *pFile_10; // [sp+18h] [bp-3Ch]
  FILE *pFile_9; // [sp+1Ch] [bp-38h]
  FILE *pFile_8; // [sp+20h] [bp-34h]
  FILE *pFile_7; // [sp+24h] [bp-30h]
  FILE *pFile_6; // [sp+28h] [bp-2Ch]
  FILE *pFile_5; // [sp+2Ch] [bp-28h]
  FILE *pFile_4; // [sp+30h] [bp-24h]
  FILE *pFile_3; // [sp+34h] [bp-20h]
  FILE *pFile_1; // [sp+38h] [bp-1Ch]
  FILE *pFile_2; // [sp+3Ch] [bp-18h]
  FILE *pFile; // [sp+40h] [bp-14h]
  FILE *pFile_0; // [sp+44h] [bp-10h]
  freq_tuning_project_conf *conf; // [sp+48h] [bp-Ch]
  int sub_proj_index; // [sp+4Ch] [bp-8h]

  for ( sub_proj_index = 0; sub_proj_index < g_BHB91602_proj.sub_proj_count; ++sub_proj_index )
  {
    conf = &g_BHB91602_proj.conf_list[sub_proj_index];
    if ( conf->proj_type )
    {
      if ( conf->proj_type == 1 && log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: proj_type          : %s\n",
            "freq_tuning.c",
            530,
            "freq_tuning_config_dump",
            "S15");
        }

        fclose(pFile_0);
      }
    }

    else if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: proj_type          : %s\n", "freq_tuning.c", 526, "freq_tuning_config_dump", "T15");
      }

      fclose(pFile);
    }

    if ( conf->proj_sub_type )
    {
      if ( conf->proj_sub_type == 1 && log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          fprintf(
            pFile_2,
            "%s:%d:%s: proj_sub_type      : %s\n",
            "freq_tuning.c",
            539,
            "freq_tuning_config_dump",
            "High Hashrate");
        }

        fclose(pFile_2);
      }
    }

    else if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_1 = fopen(log_file, "a+");
      if ( pFile_1 )
      {
        fprintf(
          pFile_1,
          "%s:%d:%s: proj_sub_type      : %s\n",
          "freq_tuning.c",
          535,
          "freq_tuning_config_dump",
          "Economy");
      }

      fclose(pFile_1);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_3 = fopen(log_file, "a+");
      if ( pFile_3 )
      {
        fprintf(
          pFile_3,
          "%s:%d:%s: asic_num           : %d\n",
          "freq_tuning.c",
          542,
          "freq_tuning_config_dump",
          conf->asic_num);
      }

      fclose(pFile_3);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_4 = fopen(log_file, "a+");
      if ( pFile_4 )
      {
        fprintf(
          pFile_4,
          "%s:%d:%s: base_voltage       : %d\n",
          "freq_tuning.c",
          543,
          "freq_tuning_config_dump",
          conf->base_voltage);
      }

      fclose(pFile_4);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_5 = fopen(log_file, "a+");
      if ( pFile_5 )
      {
        fprintf(
          pFile_5,
          "%s:%d:%s: base_freq          : %d\n",
          "freq_tuning.c",
          544,
          "freq_tuning_config_dump",
          conf->base_freq);
      }

      fclose(pFile_5);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_6 = fopen(log_file, "a+");
      if ( pFile_6 )
      {
        fprintf(
          pFile_6,
          "%s:%d:%s: freq_step          : %d\n",
          "freq_tuning.c",
          545,
          "freq_tuning_config_dump",
          conf->freq_step);
      }

      fclose(pFile_6);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_7 = fopen(log_file, "a+");
      if ( pFile_7 )
      {
        fprintf(
          pFile_7,
          "%s:%d:%s: max_voltage        : %d\n",
          "freq_tuning.c",
          546,
          "freq_tuning_config_dump",
          conf->max_voltage);
      }

      fclose(pFile_7);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_8 = fopen(log_file, "a+");
      if ( pFile_8 )
      {
        fprintf(pFile_8, "%s:%d:%s: Step_count         : %d\n", "freq_tuning.c", 547, "freq_tuning_config_dump", 8);
      }

      fclose(pFile_8);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_9 = fopen(log_file, "a+");
      if ( pFile_9 )
      {
        fprintf(
          pFile_9,
          "%s:%d:%s: target_hash_rate   : %d\n",
          "freq_tuning.c",
          548,
          "freq_tuning_config_dump",
          conf->target_hash_rate);
      }

      fclose(pFile_9);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_10 = fopen(log_file, "a+");
      if ( pFile_10 )
      {
        fprintf(
          pFile_10,
          "%s:%d:%s: max_hash_rate      : %d\n",
          "freq_tuning.c",
          549,
          "freq_tuning_config_dump",
          conf->max_hash_rate);
      }

      fclose(pFile_10);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_11 = fopen(log_file, "a+");
      if ( pFile_11 )
      {
        fprintf(
          pFile_11,
          "%s:%d:%s: fan_pwm            : %d\n",
          "freq_tuning.c",
          550,
          "freq_tuning_config_dump",
          conf->fan_pwm);
      }

      fclose(pFile_11);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_12 = fopen(log_file, "a+");
      if ( pFile_12 )
      {
        fprintf(
          pFile_12,
          "%s:%d:%s: serial_level_count : %d\n",
          "freq_tuning.c",
          551,
          "freq_tuning_config_dump",
          conf->serial_level_count);
      }

      fclose(pFile_12);
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_13 = fopen(log_file, "a+");
      if ( pFile_13 )
      {
        fprintf(pFile_13, "%s:%d:%s: \n", "freq_tuning.c", 552, "freq_tuning_config_dump");
      }

      fclose(pFile_13);
    }
  }
}
