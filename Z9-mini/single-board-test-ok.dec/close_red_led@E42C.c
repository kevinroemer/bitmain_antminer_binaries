int close_red_led()
{
  close(red_led_fd);
  return puts("red led closed!!!");
}
