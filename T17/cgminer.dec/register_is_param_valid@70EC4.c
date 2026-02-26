bool __cdecl register_is_param_valid(int chain, uint8_t asic, uint8_t core)
{
  FILE *pFile; // [sp+10h] [bp-Ch]
  FILE *pFile_0; // [sp+14h] [bp-8h]

  if ( chain <= 15 && dev->chain_exist[chain] )
  {
    if ( asic <= 47u )
    {
      return 1;
    }
    else
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "%s:%d:%s: Invalid ASIC ID: %d\n", "register.c", 1213, "register_is_param_valid", asic);
        }

        fclose(pFile_0);
      }

      return 0;
    }
  }
  else
  {
    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: Invalid chain ID: %d\n", "register.c", 1207, "register_is_param_valid", chain);
      }

      fclose(pFile);
    }

    return 0;
  }
}
