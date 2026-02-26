void __fastcall set_voltage_setting_time(unsigned __int8 chain, unsigned __int8 *time)
{
  send_pic_command(chain);
  send_data_to_pic_iic(chain, 17u, time, 6u);
  cgsleep_us((unsigned int)&loc_186A0);
}
