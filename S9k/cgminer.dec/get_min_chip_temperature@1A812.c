int get_min_chip_temperature()
{
  int temp; // [sp+4h] [bp+4h]

  temp = min_chip_temperature;
  min_chip_temperature = 1000;
  return temp;
}
