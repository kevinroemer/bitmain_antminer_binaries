void __fastcall set_hash_board_id_number(unsigned __int8 chain, unsigned __int8 *id)
{
  send_pic_command(chain);
  send_data_to_pic_iic(chain, 18u, id, 12u);
  cgsleep_us((unsigned int)&loc_186A0);
}
