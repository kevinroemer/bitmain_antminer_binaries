int __cdecl dsPIC33EP16GS202_set_pic_voltage(uint8_t chain, uint8_t pic_voltage)
{
  uint8_t cmd[4]; // [sp+1Ch] [bp+Ch] BYREF
  uint8_t read_back_data[4]; // [sp+20h] [bp+10h] BYREF
  FILE *pFile_1; // [sp+24h] [bp+14h]
  FILE *pFile_0; // [sp+28h] [bp+18h]
  FILE *pFile; // [sp+2Ch] [bp+1Ch]
  uint8_t voltage3; // [sp+31h] [bp+21h]
  uint8_t voltage2; // [sp+32h] [bp+22h]
  uint8_t voltage1; // [sp+33h] [bp+23h]
  int retry_count; // [sp+34h] [bp+24h]

  voltage1 = pic_voltage;
  voltage2 = 0;
  voltage3 = 0;
  retry_count = 0;
  cmd[0] = 16;
  cmd[1] = pic_voltage;
  cmd[2] = 0;
  cmd[3] = 0;
  if ( (pic_voltage & 128u) != 0 || (voltage2 & 128u) != 0 || (voltage3 & 128u) != 0 )
  {
    return -2;
  }

  while ( 1 )
  {
    ++retry_count;
    send_pic_cmd(chain, cmd, 4u, read_back_data, 2u);
    if ( read_back_data[0] == 16 && read_back_data[1] == 1 )
    {
      if ( log_level > 4 )
      {
        print_crt_time_to_file(log_file, 4u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(
            pFile,
            "%s:%d:%s: chain[%d] ok!\n",
            "dspic33ep16gs202.c",
            271,
            "dsPIC33EP16GS202_set_pic_voltage",
            chain);
        }

        fclose(pFile);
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
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: ERROR! failed on Chain[%d] after %d times try!\n",
        "dspic33ep16gs202.c",
        276,
        "dsPIC33EP16GS202_set_pic_voltage",
        chain,
        retry_count);
    }

    fclose(pFile_0);
  }

  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile_1 = fopen(log_file, "a+");
    if ( pFile_1 )
    {
      fprintf(
        pFile_1,
        "%s:%d:%s: DEBUG! 0x%08x, 0x%08x\n",
        "dspic33ep16gs202.c",
        277,
        "dsPIC33EP16GS202_set_pic_voltage",
        read_back_data[0],
        read_back_data[1]);
    }

    fclose(pFile_1);
  }

  return -1;
}
