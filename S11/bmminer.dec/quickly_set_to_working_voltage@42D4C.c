int quickly_set_to_working_voltage()
{
  unsigned __int8 v0; // r0
  FILE *v2; // r0
  FILE *v3; // r7
  FILE *v4; // r0
  FILE *v5; // r4

  if ( (unsigned int)log_level > 3 )
  {
    v2 = fopen(log_file, "a+");
    v3 = v2;
    if ( v2 )
    {
      fprintf(v2, "%s:%d:%s: setting to working voltage...\n", "power.c", 725, "quickly_set_to_working_voltage");
    }

    fclose(v3);
    v0 = dword_80B6EC;
    if ( dword_80B6EC )
    {
      if ( (unsigned int)log_level > 3 )
      {
        v4 = fopen(log_file, "a+");
        v5 = v4;
        if ( v4 )
        {
          fprintf(v4, "%s:%d:%s: iic data set to %d\n", "power.c", 731, "quickly_set_to_working_voltage", dword_80B6EC);
        }

        fclose(v5);
        v0 = dword_80B6EC;
      }

      goto LABEL_xD6C;
    }
  }
  else
  {
    v0 = dword_80B6EC;
    if ( dword_80B6EC )
    {
LABEL_xD6C:
      write_iic_of_S9_plus_power(v0, (int)&power_info);
      return 1;
    }
  }

  return set_iic_power_to_working_voltage();
}
