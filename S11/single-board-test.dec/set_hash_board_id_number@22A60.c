int __fastcall set_hash_board_id_number(char a1, int a2)
{
  printf("\n--- %s\n", "set_hash_board_id_number");
  send_pic_command(a1);
  send_data_to_pic_iic(a1, 18u, a2, 12u);
  return usleep(100000u);
}
