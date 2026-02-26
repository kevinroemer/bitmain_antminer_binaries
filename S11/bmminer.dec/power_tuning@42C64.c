int power_tuning()
{
  double v0; // d0
  int result; // r0
  FILE *v2; // r0
  FILE *v3; // r5

  if ( is7007_Board() )
  {
    system("echo 0 > /sys/class/gpio/gpio907/value");
  }
  else
  {
    system("echo 0 > /sys/class/gpio/gpio36/value");
  }

  sleep(1u);
  v0 = dbl_80B6D8;
  if ( !set_iic_power_voltage((int)&power_info, 1) )
  {
    get_avg_voltage();
    if ( v0 < 9.7 )
    {
      stop_mining("power voltage too low\n");
    }
  }

  dword_80B6EC = dword_80B6E8;
  result = set_iic_power_voltage((int)&power_info, 0);
  if ( !result && (unsigned int)log_level > 1 )
  {
    v2 = fopen(log_file, "a+");
    v3 = v2;
    if ( v2 )
    {
      fprintf(v2, "%s:%d:%s: Warning! power voltage couldn't up to %f\n", "power.c", 794, "power_tuning", dbl_80B6E0);
    }

    result = fclose(v3);
  }

  dword_80B6F0 = dword_80B6E8;
  return result;
}
