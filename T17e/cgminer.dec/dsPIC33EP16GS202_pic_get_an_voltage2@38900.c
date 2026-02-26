// local variable allocation has failed, the output may be wrong!
double __cdecl dsPIC33EP16GS202_pic_get_an_voltage2(unsigned __int8 which_iic)
{
  int v1; // r3
  double result; // r0
  uint8_t which_iica; // [sp+Fh] [bp-25h]
  unsigned __int8 read_back_data[12]; // [sp+10h] [bp-24h] BYREF
  unsigned __int8 crc_data[4]; // [sp+1Ch] [bp-18h]
  FILE *pFile; // [sp+20h] [bp-14h]
  FILE *pFile_0; // [sp+24h] [bp-10h]
  unsigned __int16 crc; // [sp+28h] [bp-Ch]
  unsigned __int8 length; // [sp+2Bh] [bp-9h]
  int retry_count; // [sp+2Ch] [bp-8h]

  which_iica = which_iic;
  length = 4;
  *(_DWORD *)read_back_data = 255;
  *(_DWORD *)&read_back_data[4] = 0;
  read_back_data[8] = 0;
  retry_count = 0;
  crc = 45;
  crc_data[0] = 0;
  crc_data[1] = 45;
  while ( 1 )
  {
    v1 = retry_count++;
    if ( v1 > 1 )
    {
      break;
    }

    pthread_mutex_lock(&iic_mutex);
    write_pic_iic(which_iica, 85u);
    write_pic_iic(which_iica, 170u);
    write_pic_iic(which_iica, length);
    write_pic_iic(which_iica, 41u);
    write_pic_iic(which_iica, crc_data[0]);
    write_pic_iic(which_iica, crc_data[1]);
    usleep(500000u);
    read_back_data[0] = read_pic_iic(which_iica);
    read_back_data[1] = read_pic_iic(which_iica);
    read_back_data[2] = read_pic_iic(which_iica);
    read_back_data[3] = read_pic_iic(which_iica);
    read_back_data[4] = read_pic_iic(which_iica);
    read_back_data[5] = read_pic_iic(which_iica);
    read_back_data[6] = read_pic_iic(which_iica);
    read_back_data[7] = read_pic_iic(which_iica);
    read_back_data[8] = read_pic_iic(which_iica);
    pthread_mutex_unlock(&iic_mutex);
    if ( read_back_data[1] == 41 && read_back_data[2] == 1 )
    {
      if ( log_level > 5 )
      {
        print_crt_time_to_file(log_file, 5u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(
            pFile_0,
            "%s:%d:%s: Receive AN voltage response from IIC[%d]\n",
            "power.c",
            1052,
            "dsPIC33EP16GS202_pic_get_an_voltage2",
            which_iica);
        }

        fclose(pFile_0);
      }

      *(double *)&which_iic = decode_an_voltage_buf(read_back_data);
      break;
    }

    if ( log_level > 3 )
    {
      print_crt_time_to_file(log_file, 3u);
      pFile = fopen(log_file, "a+");
      if ( pFile )
      {
        fprintf(
          pFile,
          "%s:%d:%s: Couldn't hear AN voltage response from IIC[%d]\n",
          "power.c",
          1046,
          "dsPIC33EP16GS202_pic_get_an_voltage2",
          which_iica);
      }

      fclose(pFile);
    }

    dump_mem("read_back_data:", read_back_data, 9);
    *(_DWORD *)&which_iic = sleep(1u);
  }

  LOBYTE(result) = which_iic;
  return result;
}
