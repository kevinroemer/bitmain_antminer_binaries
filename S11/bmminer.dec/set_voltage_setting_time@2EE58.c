int __fastcall set_voltage_setting_time(char a1, unsigned __int8 *a2, int a3, int a4)
{
  int v6; // r2

  send_pic_command(a1);
  send_data_to_pic_iic(a1, 17, a2, 6);
  return cgsleep_us((char *)&loc_1869E + 2, 0, v6, a4);
}
