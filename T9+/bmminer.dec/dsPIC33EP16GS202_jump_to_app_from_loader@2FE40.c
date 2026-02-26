int __fastcall dsPIC33EP16GS202_jump_to_app_from_loader(unsigned __int8 which_iic)
{
  int v1; // r4
  int v2; // r5
  int v3; // r7
  int v4; // r8
  char logstr[260]; // [sp+8h] [bp-104h] BYREF

  v1 = which_iic;
  v2 = 3;
  printf("\n--- %s\n", "dsPIC33EP16GS202_jump_to_app_from_loader");
  printf("--- %s: crc_data[0] = 0x%x, crc_data[1] = 0x%x\n", "dsPIC33EP16GS202_jump_to_app_from_loader", 0, 10);
  while ( 1 )
  {
    T9_plus_write_pic_iic(0, 0, 0, v1, 85u);
    T9_plus_write_pic_iic(0, 0, 0, v1, 170u);
    T9_plus_write_pic_iic(0, 0, 0, v1, 4u);
    T9_plus_write_pic_iic(0, 0, 0, v1, 6u);
    T9_plus_write_pic_iic(0, 0, 0, v1, 0);
    T9_plus_write_pic_iic(0, 0, 0, v1, 10u);
    usleep(100000u);
    v3 = T9_plus_write_pic_iic(1, 0, 0, v1, 0);
    v4 = T9_plus_write_pic_iic(1, 0, 0, v1, 0);
    printf(
      "--- %s: read_back_data[0] = 0x%x, read_back_data[1] = 0x%x\n",
      "dsPIC33EP16GS202_jump_to_app_from_loader",
      v3,
      v4);
    if ( v3 == 6 && v4 == 1 )
    {
      break;
    }

    sprintf(logstr, "%s failed on Chain[%d]!\n", "dsPIC33EP16GS202_jump_to_app_from_loader", v1);
    writeInitLogFile(logstr);
    sleep(1u);
    if ( !--v2 )
    {
      return 0;
    }
  }

  sleep(1u);
  printf("\n--- %s ok\n\n", "dsPIC33EP16GS202_jump_to_app_from_loader");
  return 1;
}
