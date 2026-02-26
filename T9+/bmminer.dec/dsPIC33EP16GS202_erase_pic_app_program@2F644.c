int __fastcall dsPIC33EP16GS202_erase_pic_app_program(unsigned __int8 which_iic)
{
  int v1; // r5
  int v2; // r6
  int v3; // r7
  int v4; // r4
  char logstr[256]; // [sp+8h] [bp-100h] BYREF

  v1 = which_iic;
  v2 = 3;
  while ( 1 )
  {
    T9_plus_write_pic_iic(0, 0, 0, v1, 85u);
    T9_plus_write_pic_iic(0, 0, 0, v1, 170u);
    T9_plus_write_pic_iic(0, 0, 0, v1, 4u);
    T9_plus_write_pic_iic(0, 0, 0, v1, 9u);
    T9_plus_write_pic_iic(0, 0, 0, v1, 0);
    T9_plus_write_pic_iic(0, 0, 0, v1, 13u);
    usleep(100000u);
    v3 = T9_plus_write_pic_iic(1, 0, 0, v1, 0);
    v4 = T9_plus_write_pic_iic(1, 0, 0, v1, 0);
    printf(
      "--- %s: read_back_data[0] = 0x%x, read_back_data[1] = 0x%x\n",
      "dsPIC33EP16GS202_erase_pic_app_program",
      v3,
      v4);
    usleep((__useconds_t)&off_30D40);
    if ( v3 == 9 && v4 == 1 )
    {
      break;
    }

    sprintf(logstr, "%s failed on Chain[%d]!\n", "dsPIC33EP16GS202_erase_pic_app_program", v1);
    writeInitLogFile(logstr);
    sleep(1u);
    if ( !--v2 )
    {
      return 0;
    }
  }

  printf("\n--- %s ok\n\n", "dsPIC33EP16GS202_erase_pic_app_program");
  return 1;
}
