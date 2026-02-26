void __fastcall write_host_MAC_and_time(unsigned __int8 chain, unsigned __int8 *buf)
{
  send_pic_command(chain);
  send_data_to_pic_iic(chain, 20u, buf, 12u);
  cgsleep_us((unsigned int)&loc_186A0);
}
