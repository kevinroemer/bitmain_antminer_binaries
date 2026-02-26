int __fastcall dsPIC33EP16GS202_get_pic_sw_version(unsigned __int8 which_iic, unsigned __int8 *version)
{
  int v2; // r4
  int v3; // r5
  int v4; // r7
  int v5; // r6
  __int16 v6; // r9
  int v7; // r10
  int v8; // r11
  char logstr[260]; // [sp+10h] [bp-104h] BYREF

  v2 = which_iic;
  v3 = 3;
  printf("\n--- %s\n", "dsPIC33EP16GS202_get_pic_sw_version");
  *version = -1;
  printf("--- %s: crc_data[0] = 0x%x, crc_data[1] = 0x%x\n", "dsPIC33EP16GS202_get_pic_sw_version", 0, 27);
  while ( 1 )
  {
    T9_plus_write_pic_iic(0, 0, 0, v2, 85u);
    T9_plus_write_pic_iic(0, 0, 0, v2, 170u);
    T9_plus_write_pic_iic(0, 0, 0, v2, 4u);
    T9_plus_write_pic_iic(0, 0, 0, v2, 23u);
    T9_plus_write_pic_iic(0, 0, 0, v2, 0);
    T9_plus_write_pic_iic(0, 0, 0, v2, 27u);
    usleep(100000u);
    v4 = T9_plus_write_pic_iic(1, 0, 0, v2, 0);
    v5 = T9_plus_write_pic_iic(1, 0, 0, v2, 0);
    v6 = T9_plus_write_pic_iic(1, 0, 0, v2, 0);
    v7 = T9_plus_write_pic_iic(1, 0, 0, v2, 0);
    v8 = T9_plus_write_pic_iic(1, 0, 0, v2, 0);
    printf(
      "--- %s: read_back_data[0] = 0x%x, read_back_data[1] = 0x%x\n",
      "dsPIC33EP16GS202_get_pic_sw_version",
      v4,
      v5);
    usleep(100000u);
    if ( v5 == 23 && v4 == 5 )
    {
      break;
    }

    sprintf(logstr, "%s failed on Chain[%d]!\n", "dsPIC33EP16GS202_get_pic_sw_version", v2);
    writeInitLogFile(logstr);
    sleep(1u);

LABEL_x3007E:
    if ( !--v3 )
    {
      return 0;
    }
  }

  if ( v7 != (unsigned __int16)(v6 + 28) >> 8 || v8 != (unsigned __int8)(v6 + 28) )
  {
    printf("\n--- %s failed!\n\n", "dsPIC33EP16GS202_get_pic_sw_version");
    sleep(1u);
    goto LABEL_x3007E;
  }

  *version = v6;
  printf("\n--- %s ok\n\n", "dsPIC33EP16GS202_get_pic_sw_version");
  return 1;
}
