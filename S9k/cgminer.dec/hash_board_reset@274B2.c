void __cdecl hash_board_reset(int chain)
{
  set_reset_hashboard(chain, 1);
  sleep(1u);
  set_reset_hashboard(chain, 0);
  sleep(1u);
}
