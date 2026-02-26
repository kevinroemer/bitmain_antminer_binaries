int bm1744_hashboard_init()
{
  set_baud(0);
  usleep(50000u);
  set_core_timeout(dword_F3648);
  usleep(10000u);
  set_ticket_mask(dword_F3644);
  usleep(10000u);
  set_frequency(dword_F3678);
  usleep(10000u);
  set_nonce_shift(0);
  return usleep(10000u);
}
