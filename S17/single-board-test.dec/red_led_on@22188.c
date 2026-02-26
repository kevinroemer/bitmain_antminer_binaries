void red_led_on()
{
  j_write(red_led_fd, "1", 1u);
}
