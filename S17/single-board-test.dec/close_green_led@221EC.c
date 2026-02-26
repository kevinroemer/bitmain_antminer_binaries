void close_green_led()
{
  close(green_led_fd);
  j_puts("green led closed!!!");
}
