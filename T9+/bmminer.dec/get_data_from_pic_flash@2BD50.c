void __fastcall get_data_from_pic_flash(unsigned __int8 chain, unsigned __int8 *buf)
{
  send_pic_command(chain);
  get_data_from_pic_iic(chain, 3u, buf, 16u);
}
