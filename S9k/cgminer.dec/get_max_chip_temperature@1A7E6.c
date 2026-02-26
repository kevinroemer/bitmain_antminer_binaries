int get_max_chip_temperature()
{
  int temp; // [sp+4h] [bp+4h]

  temp = max_chip_temperature;
  max_chip_temperature = 0;
  return temp;
}
