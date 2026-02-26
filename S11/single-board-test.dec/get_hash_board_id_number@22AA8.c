int __fastcall get_hash_board_id_number(char a1, int a2)
{
  puts("get_hash_board_id_number");
  send_pic_command(a1);
  return get_data_from_pic_iic(a1, 19u, a2, 12u);
}
