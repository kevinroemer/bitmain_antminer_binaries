void set_timeout_control()
{
  set_time_out_control((10 * dev->timeout) & 0x1FFFE | 0x80000000);
}
