int32_t __fastcall fan_turn_on(bitmain_fan_side_e side)
{
  int32_t v1; // r4

  if ( side == FRONT_SIDE )
  {
    return gpio_write(954u, 1u);
  }

  if ( side == REAR_SIDE )
  {
    return gpio_write(955u, 1u);
  }

  v1 = gpio_write(954u, 1u);
  return gpio_write(955u, 1u) + v1;
}
