int bm1744_hashboard_init()
{
  set_baud(0);
  usleep(50000u);
  set_core_timeout(88000);
  usleep(10000u);
  set_ticket_mask(dword_F2B30);
  usleep(10000u);
  return set_frequency(dword_F2B64);
}
