int quickly_set_to_highest_voltage()
{
  FILE *v2; // [sp+Ch] [bp+4h]
  FILE *stream; // [sp+10h] [bp+8h]

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: setting to highest voltage...\n", "power.c", 733);
    }

    fclose(stream);
  }

  if ( !dword_3B0F68 )
  {
    return set_iic_power_to_highest_voltage();
  }

  if ( (unsigned int)log_level > 3 )
  {
    v2 = fopen(log_file, "a+");
    if ( v2 )
    {
      fprintf(v2, "%s:%d: iic data set to %d\n", "power.c", 739, dword_3B0F68);
    }

    fclose(v2);
  }

  write_iic_of_S9_plus_power(dword_3B0F68, (int)&power_info);
  return 1;
}
