int start_single_board_test()
{
  int v0; // r0

  bm1744_app_init();
  bm1744_hashboard_init();
  v0 = pcba_test();
  return bm1744_app_exit(v0);
}
