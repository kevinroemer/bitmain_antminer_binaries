int __fastcall write_data_into_pic_flash(char a1)
{
  send_pic_command(a1);
  set_pic_iic((unsigned int)&unk_400005 | ((a1 & 0xF) << 16));
  usleep(100000u);
  return 0;
}
