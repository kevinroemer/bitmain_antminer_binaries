int set_working_voltage()
{
  FILE *v1; // r0
  FILE *v2; // r4

  if ( (unsigned int)log_level > 3 )
  {
    v1 = fopen(log_file, "a+");
    v2 = v1;
    if ( v1 )
    {
      fprintf(v1, "%s:%d:%s: setting to working voltage...\n", "driver-btm-c5.c", 12113, "set_working_voltage");
    }

    fclose(v2);
  }

  return set_iic_power_to_working_voltage();
}
