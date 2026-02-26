int32_t __fastcall fan_turn_off(bitmain_fan_side_e side)
{
  int32_t v1; // r4

  if ( side == FRONT_SIDE )
  {
    return gpio_write(954u, 0);
  }

  if ( side == REAR_SIDE )
  {
    return gpio_write(955u, 0);
  }

  v1 = gpio_write(954u, 0);
  return gpio_write(955u, 0) + v1;
}
