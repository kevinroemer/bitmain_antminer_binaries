int get_min_temperature()
{
  int temp; // [sp+4h] [bp+4h]

  temp = min_temperature;
  min_temperature = 1000;
  return temp;
}
