int __cdecl dsPIC33EP16GS202_crab_circuit_control(uint8_t chain, unsigned __int8 enable)
{
  uint8_t cmd[4]; // [sp+1Ch] [bp+Ch] BYREF
  uint8_t read_back_data[4]; // [sp+20h] [bp+10h] BYREF
  FILE *pFile_2; // [sp+24h] [bp+14h]
  FILE *pFile_1; // [sp+28h] [bp+18h]
  FILE *pFile; // [sp+2Ch] [bp+1Ch]
  FILE *pFile_0; // [sp+30h] [bp+20h]
  int retry_count; // [sp+34h] [bp+24h]

  retry_count = 0;
  cmd[0] = 49;
  cmd[1] = enable;
  while ( 1 )
  {
    ++retry_count;
    send_pic_cmd(chain, cmd, 2u, read_back_data, 2u);
    if ( read_back_data[0] == 49 && read_back_data[1] == 1 )
    {
      if ( enable )
      {
        if ( log_level > 3 )
        {
          print_crt_time_to_file(log_file, 3u);
          pFile = fopen(log_file, "a+");
          if ( pFile )
          {
            fprintf(
              pFile,
              "%s:%d:%s: Enable pic crab(qian wei) for chain %d success!\n",
              "dspic33ep16gs202.c",
              623,
              "dsPIC33EP16GS202_crab_circuit_control",
              chain);
          }

          fclose(pFile);
        }
      }

      else if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: Disable pic crab(qian wei) for chain %d success!\n",
            "dspic33ep16gs202.c",
            625,
            "dsPIC33EP16GS202_crab_circuit_control",
            chain);
        }

        fclose(pFile_0);
      }

      return 0;
    }

    if ( retry_count > 2 )
    {
      break;
    }

    sleep(1u);
  }

  if ( log_level > 3 )
  {
    print_crt_time_to_file(log_file, 3u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(
        pFile_1,
        "%s:%d:%s: ERROR! failed on Chain[%d] after %d times try!\n",
        "dspic33ep16gs202.c",
        631,
        "dsPIC33EP16GS202_crab_circuit_control",
        chain,
        retry_count);
    }

    fclose(pFile_1);
  }

  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile_2 = fopen(log_file, "a+");
    if ( pFile_2 )
    {
      fprintf(
        pFile_2,
        "%s:%d:%s: DEBUG! 0x%08x, 0x%08x\n",
        "dspic33ep16gs202.c",
        632,
        "dsPIC33EP16GS202_crab_circuit_control",
        read_back_data[0],
        read_back_data[1]);
    }

    fclose(pFile_2);
  }

  return -1;
}
