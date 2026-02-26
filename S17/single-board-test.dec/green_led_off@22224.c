void green_led_off()
{
  j_write(green_led_fd, "0", 1u);
}
