int __fastcall get_data_from_pic_flash(char a1, int a2)
{
  send_pic_command(a1);
  return get_data_from_pic_iic(a1, 3u, a2, 16u);
}
