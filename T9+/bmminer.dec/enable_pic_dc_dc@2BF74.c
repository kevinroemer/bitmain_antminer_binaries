void __fastcall enable_pic_dc_dc(unsigned __int8 chain)
{
  send_pic_command(chain);
  write_pic_iic(0, 0, 0, chain, 21u);
  write_pic_iic(0, 0, 0, chain, 1u);
}
