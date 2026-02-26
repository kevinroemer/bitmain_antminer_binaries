int quickly_set_to_highest_voltage()
{
  unsigned __int8 v0; // r0
  int result; // r0
  int v2; // r1
  unsigned __int8 v3; // r3
  int v4; // r4
  _BOOL4 v5; // r3
  FILE *v6; // r0
  FILE *v7; // r5
  FILE *v8; // r0
  FILE *v9; // r7
  FILE *v10; // r0
  FILE *v11; // r5
  FILE *v12; // r0
  FILE *v13; // r6

  if ( dword_80B6F0 < (unsigned int)dword_80B6E8 || !is7007_Board() )
  {
    if ( (unsigned int)log_level > 3 )
    {
      v8 = fopen(log_file, "a+");
      v9 = v8;
      if ( v8 )
      {
        fprintf(v8, "%s:%d:%s: setting to highest voltage...\n", "power.c", 754, "quickly_set_to_highest_voltage");
      }

      fclose(v9);
      v0 = dword_80B6F0;
      if ( dword_80B6F0 )
      {
        if ( (unsigned int)log_level > 3 )
        {
          v10 = fopen(log_file, "a+");
          v11 = v10;
          if ( v10 )
          {
            fprintf(
              v10,
              "%s:%d:%s: iic data set to %d\n",
              "power.c",
              760,
              "quickly_set_to_highest_voltage",
              dword_80B6F0);
          }

          fclose(v11);
          v0 = dword_80B6F0;
        }

        goto LABEL_xE42;
      }
    }
    else
    {
      v0 = dword_80B6F0;
      if ( dword_80B6F0 )
      {
LABEL_xE42:
        write_iic_of_S9_plus_power(v0, (int)&power_info);
        return 1;
      }
    }

    return set_iic_power_to_highest_voltage();
  }

  if ( (unsigned int)log_level > 3 )
  {
    v12 = fopen(log_file, "a+");
    v13 = v12;
    if ( v12 )
    {
      fprintf(
        v12,
        "%s:%d:%s: setting to highest voltage... current iic data:%d\n",
        "power.c",
        741,
        "quickly_set_to_highest_voltage",
        dword_80B6E8);
    }

    fclose(v13);
  }

  v2 = minus_n_number;
  if ( minus_n_number )
  {
    v3 = dword_80B6E8;
    v2 = --minus_n_number;
    dword_80B6F0 = dword_80B6E8;
  }
  else
  {
    v3 = dword_80B6F0;
  }

  v4 = v3;
  v5 = v3 > 1u;
  if ( v2 > 1 )
  {
    v5 = 0;
  }

  if ( v5 )
  {
    v4 = (unsigned __int8)(v4 - 1);
  }

  result = write_iic_of_S9_plus_power(v4, (int)&power_info);
  if ( (unsigned int)log_level > 3 )
  {
    v6 = fopen(log_file, "a+");
    v7 = v6;
    if ( v6 )
    {
      fprintf(v6, "%s:%d:%s: iic data set to %d\n", "power.c", 751, "quickly_set_to_highest_voltage", v4);
    }

    return fclose(v7);
  }

  return result;
}
