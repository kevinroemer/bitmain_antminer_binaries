int close_green_led()
{
  close(green_led_fd);
  return puts("green led closed!!!");
}
