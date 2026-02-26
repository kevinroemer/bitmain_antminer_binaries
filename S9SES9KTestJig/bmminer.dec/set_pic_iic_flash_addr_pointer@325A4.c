void __cdecl set_pic_iic_flash_addr_pointer(unsigned __int8 chain, unsigned __int8 addr_H, unsigned __int8 addr_L)
{
  char tmp42[2048]; // [sp+18h] [bp+8h] BYREF
  unsigned __int8 check_addr_L; // [sp+C1Ah] [bp+C0Ah] BYREF
  unsigned __int8 check_addr_H; // [sp+C1Bh] [bp+C0Bh] BYREF
  int try_count; // [sp+C1Ch] [bp+C0Ch]

  try_count = 0;
  while ( 1 )
  {
    send_pic_command(chain);
    write_pic_iic(0, 0, 0, chain, 1u);
    write_pic_iic(0, 0, 0, chain, addr_H);
    write_pic_iic(0, 0, 0, chain, addr_L);
    get_pic_iic_flash_addr_pointer(chain, &check_addr_H, &check_addr_L);
    if ( addr_H == check_addr_H && addr_L == check_addr_L )
    {
      break;
    }

    if ( use_syslog || opt_log_output || opt_log_level > 4 )
    {
      snprintf(
        tmp42,
        2048u,
        "Error of set PIC FLASH addr: addr_H=%x(%x) addr_L=%x(%x) on Chain[%d]\n",
        addr_H,
        check_addr_H,
        addr_L,
        check_addr_L,
        chain);
      applog(5, tmp42, 0);
    }

    if ( ++try_count > 3 )
    {
      break;
    }

    reset_iic_pic(chain);
    sleep(5u);
  }
}
