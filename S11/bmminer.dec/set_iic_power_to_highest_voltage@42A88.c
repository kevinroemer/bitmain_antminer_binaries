int set_iic_power_to_highest_voltage()
{
  FILE *v1; // r0
  FILE *v2; // r4

  if ( (unsigned int)log_level > 3 )
  {
    v1 = fopen(log_file, "a+");
    v2 = v1;
    if ( v1 )
    {
      fprintf(v1, "%s:%d:%s: setting to highest voltage...\n", "power.c", 672, "set_iic_power_to_highest_voltage");
    }

    fclose(v2);
  }

  if ( !set_iic_power_voltage((int)&power_info, 0) )
  {
    set_iic_power_to_highest_voltage_part_3();
  }

  return 1;
}
