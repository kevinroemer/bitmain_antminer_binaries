bool __cdecl register_is_param_valid(int chain, uint8_t asic, uint8_t core)
{
  FILE *pFile; // [sp+14h] [bp+Ch]
  FILE *pFile_0; // [sp+18h] [bp+10h]
  FILE *pFile_1; // [sp+1Ch] [bp+14h]

  if ( chain <= 15 && dev->chain_exist[chain] )
  {
    if ( asic <= 59u )
    {
      if ( core <= 207u )
      {
        return 1;
      }
      else
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(register_file_str, 3u);
          pFile_1 = fopen(register_file_str, "a+");
          if ( pFile_1 )
          {
            fprintf(pFile_1, "%s:%d:%s: Invalid core ID: %d\n", "register.c", 402, "register_is_param_valid", core);
          }

          fclose(pFile_1);
        }

        return 0;
      }
    }
    else
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(register_file_str, 3u);
        pFile_0 = fopen(register_file_str, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "%s:%d:%s: Invalid ASIC ID: %d\n", "register.c", 396, "register_is_param_valid", asic);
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
      print_crt_time_to_file(register_file_str, 3u);
      pFile = fopen(register_file_str, "a+");
      if ( pFile )
      {
        fprintf(pFile, "%s:%d:%s: Invalid chain ID: %d\n", "register.c", 390, "register_is_param_valid", chain);
      }

      fclose(pFile);
    }

    return 0;
  }
}
