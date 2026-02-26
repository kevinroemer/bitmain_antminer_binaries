void close_red_led()
{
  close(red_led_fd);
  j_puts("red led closed!!!");
}
