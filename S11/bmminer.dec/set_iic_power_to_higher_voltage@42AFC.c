int set_iic_power_to_higher_voltage()
{
  double v0; // d8
  double v1; // d9
  double v2; // d8
  int v3; // r4
  FILE *v5; // r0
  FILE *v6; // r5
  FILE *v7; // r0
  FILE *v8; // r5

  v0 = dbl_80B6D8;
  if ( is7007_Board() )
  {
    v1 = dbl_80B6E0;
    v2 = dbl_80B6D8 + 0.35;
    if ( dbl_80B6D8 + 0.35 <= dbl_80B6E0 )
    {
LABEL_xB2C:
      v3 = 1;
      if ( (unsigned int)log_level <= 3 )
      {
        goto LABEL_xB3C;
      }

      goto LABEL_xBE4;
    }
  }
  else
  {
    v1 = dbl_80B6E0;
    v2 = v0 + 0.3;
    if ( v2 <= dbl_80B6E0 )
    {
      goto LABEL_xB2C;
    }
  }

  if ( !is7007_Board() )
  {
    v2 = v1;
    v3 = 0;
    if ( (unsigned int)log_level <= 3 )
    {
LABEL_xB3C:
      if ( !set_iic_power_voltage((int)&power_info, v3) )
      {
        get_avg_voltage();
        if ( v2 < 9.7 )
        {
          stop_mining("power voltage too low\n");
        }
      }

      return 1;
    }

LABEL_xBE4:
    v7 = fopen(log_file, "a+");
    v8 = v7;
    if ( v7 )
    {
      fprintf(v7, "%s:%d:%s: setting to voltage %f...\n", "power.c", 702, "set_iic_power_to_higher_voltage", v2);
    }

    fclose(v8);
    goto LABEL_xB3C;
  }

  if ( (unsigned int)log_level > 3 )
  {
    v5 = fopen(log_file, "a+");
    v6 = v5;
    if ( v5 )
    {
      fprintf(
        v5,
        "%s:%d:%s: setting to higer voltage %f...do nothing, current iic data:%d\n",
        "power.c",
        714,
        "set_iic_power_to_higher_voltage",
        v1,
        dword_80B6E8);
    }

    fclose(v6);
  }

  return 1;
}
