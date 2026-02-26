int set_iic_power_to_higher_voltage()
{
  FILE *stream; // [sp+14h] [bp+Ch]
  char v2; // [sp+1Fh] [bp+17h]
  double v3; // [sp+20h] [bp+18h]

  v3 = dbl_3B0F50 + 0.3;
  if ( is7007_Board() )
  {
    v3 = dbl_3B0F50 + 0.35;
  }

  v2 = 1;
  if ( dbl_3B0F58 < v3 )
  {
    v3 = dbl_3B0F58;
    v2 = 0;
  }

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: setting to voltage %f...\n", "power.c", 700, v3);
    }

    fclose(stream);
  }

  if ( (unsigned __int8)set_iic_power_voltage((int)&power_info, v2) != 1 )
  {
    get_avg_voltage();
    if ( v3 < 9.7 )
    {
      stop_mining("power voltage too low\n");
    }
  }

  return 1;
}
