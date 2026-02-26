int __fastcall send_data_to_pic_flash(char a1, unsigned __int8 *a2)
{
  send_pic_command(a1);
  return send_data_to_pic_iic(a1, 2, a2, 16);
}
