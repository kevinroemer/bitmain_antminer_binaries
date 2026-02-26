int __fastcall set_temperature_offset_value(char a1, unsigned __int8 *a2)
{
  send_pic_command(a1);
  send_data_to_pic_iic(a1, 34, a2, 8);
  return cgsleep_ms((char *)&loc_1869E + 2);
}
