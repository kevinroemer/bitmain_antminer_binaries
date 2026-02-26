int set_iic_power_to_working_voltage()
{
  double v0; // d0
  FILE *stream; // [sp+8h] [bp+8h]

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: setting to working voltage...\n", "power.c", 654);
    }

    fclose(stream);
  }

  v0 = dbl_3B0F50;
  if ( (unsigned __int8)set_iic_power_voltage((int)&power_info, 1) != 1 )
  {
    get_avg_voltage();
    if ( v0 < 9.7 )
    {
      stop_mining("power voltage too low\n");
    }
  }

  return 1;
}
