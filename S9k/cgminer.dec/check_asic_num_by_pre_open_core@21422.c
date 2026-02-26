bool __cdecl check_asic_num_by_pre_open_core(int chain)
{
  double v1; // d0
  FILE *pFile_0; // [sp+1Ch] [bp+Ch]
  FILE *pFile; // [sp+20h] [bp+10h]
  int i; // [sp+28h] [bp+18h]
  bool ret; // [sp+2Fh] [bp+1Fh]

  ret = 0;
  for ( i = 0; i < 2; ++i )
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: Try to find asic by pre core: times %d\n",
          "driver-btm-soc.c",
          3815,
          "check_asic_num_by_pre_open_core",
          i);
      }

      fclose(pFile);
    }

    ret = check_asic_num_without_power_off(chain, 0);
    if ( ret )
    {
      break;
    }

    if ( (unsigned __int8)is_T11() != 1 && log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile_0 = fopen(log_file, "a+");
      if ( pFile_0 )
      {
        get_average_voltage();
        fprintf(
          pFile_0,
          "%s:%d:%s: the current avg vol is %5.2f\n",
          "driver-btm-soc.c",
          3827,
          "check_asic_num_by_pre_open_core",
          v1);
      }

      fclose(pFile_0);
    }
  }

  return ret;
}
