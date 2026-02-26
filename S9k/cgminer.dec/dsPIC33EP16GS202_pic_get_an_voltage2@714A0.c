double __cdecl dsPIC33EP16GS202_pic_get_an_voltage2(uint8_t chain)
{
  double result; // r0
  uint8_t cmd[1]; // [sp+1Ch] [bp+Ch] BYREF
  uint8_t read_back_data[12]; // [sp+20h] [bp+10h] BYREF
  FILE *pFile_0; // [sp+2Ch] [bp+1Ch]
  FILE *pFile; // [sp+30h] [bp+20h]
  int retry_count; // [sp+34h] [bp+24h]

  retry_count = 0;
  cmd[0] = 41;
  while ( 1 )
  {
    ++retry_count;
    send_pic_cmd(chain, cmd, 1u, read_back_data, 9u);
    if ( read_back_data[1] == 41 && read_back_data[2] == 1 )
    {
      return decode_an_voltage_buf(read_back_data);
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
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: ERROR! failed on Chain[%d] after %d times try!\n",
        "dspic33ep16gs202.c",
        747,
        "dsPIC33EP16GS202_pic_get_an_voltage2",
        chain,
        retry_count);
    }

    fclose(pFile);
  }

  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile_0 = fopen(log_file, "a+");
    if ( pFile_0 )
    {
      fprintf(
        pFile_0,
        "%s:%d:%s: DEBUG! 0x%08x, 0x%08x,  0x%08x\n",
        "dspic33ep16gs202.c",
        748,
        "dsPIC33EP16GS202_pic_get_an_voltage2",
        read_back_data[0],
        read_back_data[1],
        read_back_data[2]);
    }

    fclose(pFile_0);
  }

  dump_mem("read_back_data:", read_back_data, 9);
  return result;
}
