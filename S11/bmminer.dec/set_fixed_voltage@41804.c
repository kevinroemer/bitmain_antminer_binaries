void set_fixed_voltage()
{
  double v0; // d0
  FILE *v1; // r0
  FILE *v2; // r5

  dbl_80B6D8 = v0;
  if ( (unsigned int)log_level > 3 )
  {
    v1 = fopen(log_file, "a+");
    v2 = v1;
    if ( v1 )
    {
      fprintf(v1, "%s:%d:%s: s9_84_fixed_voltage = %f\n", "power.c", 238, "set_fixed_voltage", dbl_80B6D8);
    }

    j_fclose(v2);
  }
}
