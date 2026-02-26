int __fastcall dsPIC33EP16GS202_enable_pic_dc_dc(unsigned __int8 which_iic, unsigned __int8 enable)
{
  unsigned int v2; // r11
  unsigned __int8 v3; // r10
  int v5; // r4
  int v6; // r5
  int v7; // r7
  int v8; // r12
  char logstr[260]; // [sp+10h] [bp-104h] BYREF

  v2 = (unsigned int)(enable + 26) >> 8;
  v3 = enable + 26;
  v5 = which_iic;
  v6 = 3;
  while ( 1 )
  {
    T9_plus_write_pic_iic(0, 0, 0, v5, 85u);
    T9_plus_write_pic_iic(0, 0, 0, v5, 170u);
    T9_plus_write_pic_iic(0, 0, 0, v5, 5u);
    T9_plus_write_pic_iic(0, 0, 0, v5, 21u);
    T9_plus_write_pic_iic(0, 0, 0, v5, enable);
    T9_plus_write_pic_iic(0, 0, 0, v5, v2);
    T9_plus_write_pic_iic(0, 0, 0, v5, v3);
    usleep(10000u);
    v7 = T9_plus_write_pic_iic(1, 0, 0, v5, 0);
    v8 = T9_plus_write_pic_iic(1, 0, 0, v5, 0);
    if ( v7 == 21 && v8 == 1 )
    {
      break;
    }

    sprintf(logstr, "%s failed on Chain[%d]!\n", "dsPIC33EP16GS202_enable_pic_dc_dc", v5);
    writeInitLogFile(logstr);
    sleep(1u);
    if ( !--v6 )
    {
      return 0;
    }
  }

  printf("\n--- %s ok\n\n", "dsPIC33EP16GS202_enable_pic_dc_dc");
  return 1;
}
