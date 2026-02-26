int __cdecl dsPIC33EP16GS202_pic_heart_beat(unsigned __int8 which_iic)
{
  char tmp42[2048]; // [sp+1Ch] [bp+Ch] BYREF
  unsigned __int8 read_back_data[8]; // [sp+C1Ch] [bp+C0Ch]
  unsigned __int8 crc_data[4]; // [sp+C24h] [bp+C14h]
  unsigned __int16 crc; // [sp+C28h] [bp+C18h]
  unsigned __int8 length; // [sp+C2Bh] [bp+C1Bh]
  int retry_count; // [sp+C2Ch] [bp+C1Ch]

  length = 4;
  *(_WORD *)crc_data = 6656;
  *(_DWORD *)read_back_data = 255;
  *(_WORD *)&read_back_data[4] = 0;
  retry_count = 0;
  crc = 26;
  while ( 1 )
  {
    if ( retry_count++ > 2 )
    {
      return 0;
    }

    T9_plus_write_pic_iic(0, 0, 0, which_iic, 85u);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, 170u);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, length);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, 22u);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, crc_data[0]);
    T9_plus_write_pic_iic(0, 0, 0, which_iic, crc_data[1]);
    usleep((__useconds_t)"List %s failed to calloc %d new items - total was %d, limit was %d in %s %s():%d");
    read_back_data[0] = T9_plus_write_pic_iic(1, 0, 0, which_iic, 0);
    read_back_data[1] = T9_plus_write_pic_iic(1, 0, 0, which_iic, 0);
    read_back_data[2] = T9_plus_write_pic_iic(1, 0, 0, which_iic, 0);
    read_back_data[3] = T9_plus_write_pic_iic(1, 0, 0, which_iic, 0);
    read_back_data[4] = T9_plus_write_pic_iic(1, 0, 0, which_iic, 0);
    read_back_data[5] = T9_plus_write_pic_iic(1, 0, 0, which_iic, 0);
    printf(
      "--- %s: read_back_data[0] = 0x%x, read_back_data[1] = 0x%x, read_back_data[2] = 0x%x, read_back_data[3] = 0x%x, re"
      "ad_back_data[4] = 0x%x, read_back_data[5] = 0x%x\n",
      "dsPIC33EP16GS202_pic_heart_beat",
      read_back_data[0],
      read_back_data[1],
      read_back_data[2],
      read_back_data[3],
      read_back_data[4],
      read_back_data[5]);
    if ( read_back_data[1] == 22 && read_back_data[2] == 1 )
    {
      break;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(
        tmp42,
        2048u,
        "%s Heartbeat failed on Chain[%d], retry_count=%d!!!\n",
        "dsPIC33EP16GS202_pic_heart_beat",
        which_iic,
        retry_count);
      applog(5, tmp42, 0);
    }

    sleep(1u);
  }

  if ( use_syslog || opt_log_output || opt_log_level > 4 )
  {
    snprintf(
      tmp42,
      2048u,
      "\n--- %s ok, HeartBeatReturnWord = %d\n\n",
      "dsPIC33EP16GS202_pic_heart_beat",
      read_back_data[3]);
    applog(5, tmp42, 0);
  }

  return 1;
}
