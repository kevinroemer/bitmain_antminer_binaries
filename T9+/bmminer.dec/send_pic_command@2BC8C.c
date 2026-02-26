void __fastcall send_pic_command(unsigned __int8 chain)
{
  write_pic_iic(0, 0, 0, chain, 85u);
  write_pic_iic(0, 0, 0, chain, 170u);
}
