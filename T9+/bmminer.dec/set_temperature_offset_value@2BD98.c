void __fastcall set_temperature_offset_value(unsigned __int8 chain, unsigned __int8 *value)
{
  send_pic_command(chain);
  send_data_to_pic_iic(chain, 34u, value, 8u);
  cgsleep_ms(100000);
}
