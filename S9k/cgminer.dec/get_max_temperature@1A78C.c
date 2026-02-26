int get_max_temperature()
{
  int temp; // [sp+4h] [bp+4h]

  temp = max_temperature;
  max_temperature = 0;
  return temp;
}
