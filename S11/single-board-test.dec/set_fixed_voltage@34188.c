void set_fixed_voltage()
{
  double v0; // d0
  FILE *stream; // [sp+14h] [bp+Ch]

  dbl_3B0F50 = v0;
  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: s9_84_fixed_voltage = %f\n", "power.c", 239, dbl_3B0F50);
    }

    fclose(stream);
  }
}
