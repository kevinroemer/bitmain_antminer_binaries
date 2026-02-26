int reg_scan_exit()
{
  alive = 0;
  usleep(1500000u);
  pthread_cancel(p_reg_scan);
  return pthread_join(p_reg_scan, nullptr);
}
