bool is_temp_adjusted_to_target()
{
  int v0; // r3

  temp_highest = dev->temp_top1[1];
  if ( target_temp < temp_highest )
  {
    v0 = temp_highest - target_temp;
  }
  else
  {
    v0 = target_temp - temp_highest;
  }

  return v0 <= 2;
}
