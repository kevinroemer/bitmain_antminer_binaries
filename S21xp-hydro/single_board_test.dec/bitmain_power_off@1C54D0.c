int32_t bitmain_power_off()
{
  if ( !is_gpio_exist(907u) )
  {
    gpio_export(907u);
    gpio_direction(907u, DIRECTION_OUT);
  }

  return gpio_write(907u, 1u);
}
