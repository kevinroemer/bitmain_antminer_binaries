void __cdecl get_hash_board_id_number(unsigned __int8 chain, unsigned __int8 *id)
{
  send_pic_command(chain);
  get_data_from_pic_iic(chain, 19u, id, 12u);
}
