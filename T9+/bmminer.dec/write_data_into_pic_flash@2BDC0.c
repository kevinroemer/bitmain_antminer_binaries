unsigned __int8 __fastcall write_data_into_pic_flash(unsigned __int8 chain)
{
  send_pic_command(chain);
  write_pic_iic(0, 0, 0, chain, 5u);
  usleep(100000u);
  return 0;
}
