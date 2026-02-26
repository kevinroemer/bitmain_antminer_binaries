int __fastcall board_reset(int a1)
{
  board_reset_low(a1);
  usleep(100000u);
  return board_reset_high(a1);
}
