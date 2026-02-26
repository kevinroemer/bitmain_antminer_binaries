int __fastcall set_temperature_offset_value(char a1, int a2)
{
  send_pic_command(a1);
  send_data_to_pic_iic(a1, 34u, a2, 8u);
  return usleep(100000u);
}
