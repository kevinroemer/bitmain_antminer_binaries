void __cdecl hash_rate_guard(bool enable, float env_temp, double real_rate, bool high_chip_temp_flag)
{
  float v4; // s0
  double v5; // d1
  double v6; // r0
  double v7; // r2
  double v8; // r0
  double v9; // r0
  double v10; // r2
  bool *increased_flag; // [sp+0h] [bp-20h]
  bool *v12; // [sp+4h] [bp-1Ch]
  char high_chip_temp_flaga; // [sp+2Eh] [bp+Eh]
  FILE *pFile_0; // [sp+30h] [bp+10h]
  FILE *pFile; // [sp+34h] [bp+14h]
  double ideal_rate; // [sp+38h] [bp+18h]

  high_chip_temp_flaga = LOBYTE(env_temp);
  if ( enable )
  {
    if ( is_fixed_mode() )
    {
      ideal_rate = (double)(int)get_ideal_hash_rate_max();
    }
    else
    {
      ideal_rate = (double)get_eeprom_total_hash_rate();
    }

    if ( v5 >= ideal_rate * 0.980000019 )
    {
      LODWORD(v10) = 1;
      outer_reopen_flag_15551 = 1;
      if ( v4 <= 35.0 && v4 > 29.0 || v4 <= 41.0 && v4 > 35.0 || v4 > 41.0 )
      {
        HIDWORD(v10) = &g_sweep_config_hpf;
        LODWORD(v6) = volt_increased_flag_15550;
        volt_decrease_for_mode0(v6, v10, increased_flag);
      }
    }
    else
    {
      if ( high_chip_temp_flaga )
      {
        return;
      }

      HIDWORD(v7) = log_level;
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: hash rate guard triggered! env_temp: %0.1f, avg_rate: %0.1f < %0.1f in 30min\n",
            "driver-btm-soc.c",
            3485,
            "hash_rate_guard",
            v4,
            v5,
            ideal_rate * 0.980000019);
        }

        fclose(pFile);
      }

      if ( v4 <= 24.0 || v4 <= 30.0 && v4 > 24.0 )
      {
        HIDWORD(v8) = &outer_reopen_flag_15551;
        LODWORD(v8) = volt_increased_flag_15550;
        volt_increase_for_mode0(v8, v7, increased_flag, v12);
        outer_reopen_flag_15551 = 0;
      }

      else if ( v4 <= 36.0 && v4 > 30.0 || v4 <= 40.0 && v4 > 36.0 )
      {
        HIDWORD(v9) = &outer_reopen_flag_15551;
        LODWORD(v9) = volt_increased_flag_15550;
        volt_increase_for_mode0(v9, v7, increased_flag, v12);
      }

      else if ( v4 > 40.0 && log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: env temp is above 30, will not increase voltage",
            "driver-btm-soc.c",
            3506,
            "hash_rate_guard");
        }

        fclose(pFile_0);
      }
    }

    if ( v5 < ideal_rate * 0.980000019 && outer_reopen_flag_15551 )
    {
      outer_reopen_flag_15551 = 0;
      reopen_once();
    }
  }
}
