void __fastcall set_pic_iic_flash_addr_pointer(unsigned __int8 chain, unsigned __int8 addr_H, unsigned __int8 addr_L)
{
  int v3; // r4
  int data; // r5
  int v5; // r7
  int v6; // r6
  unsigned __int8 check_addr_H; // [sp+16h] [bp-102h] BYREF
  unsigned __int8 check_addr_L; // [sp+17h] [bp-101h] BYREF
  char logstr[256]; // [sp+18h] [bp-100h] BYREF

  v3 = chain;
  data = addr_H;
  v5 = addr_L;
  v6 = 4;
  while ( 1 )
  {
    send_pic_command(v3);
    write_pic_iic(0, 0, 0, v3, 1u);
    write_pic_iic(0, 0, 0, v3, data);
    write_pic_iic(0, 0, 0, v3, v5);
    get_pic_iic_flash_addr_pointer(v3, &check_addr_H, &check_addr_L);
    if ( check_addr_H == data && check_addr_L == v5 )
    {
      break;
    }

    sprintf(
      logstr,
      "Error of set PIC FLASH addr: addr_H=%x(%x) addr_L=%x(%x) on Chain[%d]\n",
      data,
      check_addr_H,
      v5,
      check_addr_L,
      v3);
    writeInitLogFile(logstr);
    if ( !--v6 )
    {
      break;
    }

    reset_iic_pic(v3);
    sleep(5u);
  }
}
