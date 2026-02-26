int power_tuning()
{
  double v0; // d0
  int result; // r0
  FILE *stream; // [sp+Ch] [bp+4h]

  if ( is7007_Board() )
  {
    system("echo 0 > /sys/class/gpio/gpio907/value");
  }
  else
  {
    system("echo 0 > /sys/class/gpio/gpio36/value");
  }

  sleep(1u);
  v0 = dbl_3B0F50;
  if ( (unsigned __int8)set_iic_power_voltage((int)&power_info, 1) != 1 )
  {
    get_avg_voltage();
    if ( v0 < 9.7 )
    {
      stop_mining("power voltage too low\n");
    }
  }

  dword_3B0F64 = dword_3B0F60;
  result = set_iic_power_voltage((int)&power_info, 0);
  if ( (unsigned __int8)result != 1 && (unsigned int)log_level > 1 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: Warning! power voltage couldn't up to %f\n", "power.c", 773, dbl_3B0F58);
    }

    result = fclose(stream);
  }

  dword_3B0F68 = dword_3B0F60;
  return result;
}
