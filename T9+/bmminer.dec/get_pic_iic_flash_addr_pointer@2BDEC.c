void __fastcall get_pic_iic_flash_addr_pointer(unsigned __int8 chain, unsigned __int8 *addr_H, unsigned __int8 *addr_L)
{
  send_pic_command(chain);
  write_pic_iic(0, 0, 0, chain, 8u);
  *addr_H = write_pic_iic(1, 0, 0, chain, 0);
  *addr_L = write_pic_iic(1, 0, 0, chain, 0);
}
