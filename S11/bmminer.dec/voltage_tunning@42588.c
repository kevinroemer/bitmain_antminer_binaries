int __fastcall voltage_tunning(int a1, int a2)
{
  double v2; // d0
  double v3; // d1
  int v5; // r4
  _BOOL4 v6; // r3
  double v8; // d8
  int v9; // r2
  int v10; // r3
  unsigned int v12; // r3
  FILE *v13; // r0
  FILE *v14; // r8
  int power_iic_value_from_voltage; // r4
  FILE *v16; // r0
  FILE *v17; // r6
  FILE *v18; // r0
  FILE *v19; // r6

  v5 = *(_DWORD *)(a2 + 24);
  v6 = v2 == 0.0;
  if ( !v5 )
  {
    v6 = 1;
  }

  if ( v6 )
  {
    power_iic_value_from_voltage = get_power_iic_value_from_voltage((_DWORD *)a2);
    write_iic_of_S9_plus_power(power_iic_value_from_voltage, a2);
    is7007_Board();
    return power_iic_value_from_voltage;
  }
  else
  {
    v8 = fabs(v3 - v2);
    if ( (unsigned int)log_level > 3 )
    {
      v13 = fopen(log_file, "a+");
      v14 = v13;
      if ( v13 )
      {
        fprintf(v13, "%s:%d:%s: last_iic_data = %d\n", "power.c", 370, "voltage_tunning", v5);
      }

      fclose(v14);
    }

    if ( v8 >= 0.02 )
    {
      if ( a1 )
      {
        v9 = *(_DWORD *)a2;
        v10 = 1;
        goto LABEL_x5E6;
      }

      if ( v8 <= 0.25 )
      {
        v9 = *(_DWORD *)a2;
        if ( v8 > 0.13 )
        {
          if ( v9 == 2 )
          {
            v10 = 8;
            goto LABEL_x70A;
          }

          goto LABEL_x63C;
        }
      }
      else
      {
        v9 = *(_DWORD *)a2;
        if ( *(_DWORD *)a2 == 2 )
        {
          v10 = 16;
          goto LABEL_x70A;
        }

        if ( v8 > 0.13 )
        {
LABEL_x63C:
          if ( v8 > 0.07 )
          {
            v10 = 4;
          }

          else if ( v8 <= 0.05 )
          {
            v10 = 1;
          }
          else
          {
            v10 = 2;
          }

          goto LABEL_x5EC;
        }
      }

      if ( v8 <= 0.07 )
      {
        if ( v8 <= 0.05 )
        {
          v10 = 1;
        }
        else
        {
          v10 = 2;
        }
      }
      else
      {
        v10 = 4;
      }

LABEL_x5E6:
      if ( v9 != 2 )
      {
LABEL_x5EC:
        if ( v3 > v2 )
        {
          if ( v9 == 1 )
          {
            v5 += v10;
            if ( v5 >= 127 )
            {
              v5 = 127;
            }

            goto LABEL_x602;
          }

LABEL_x5FC:
          v5 = (v5 - v10) & ~((v5 - v10) >> 31);

LABEL_x602:
          write_iic_of_S9_plus_power((unsigned __int8)v5, a2);
          return v5;
        }

        if ( v9 == 1 )
        {
          goto LABEL_x5FC;
        }

LABEL_x6EA:
        v5 += v10;
        if ( v5 >= 255 )
        {
          v5 = 255;
        }

        goto LABEL_x602;
      }

LABEL_x70A:
      if ( v8 < 0.03 )
      {
        v10 = 1;
      }
      else
      {
        v10 *= 2;
      }

      if ( v3 > v2 )
      {
        goto LABEL_x5FC;
      }

      goto LABEL_x6EA;
    }

    if ( is7007_Board() )
    {
      v12 = *(_DWORD *)(a2 + 36) + 1;
      *(_DWORD *)(a2 + 36) = v12;
      if ( v12 > 1 )
      {
        if ( (unsigned int)log_level > 3 )
        {
          v18 = fopen(log_file, "a+");
          v19 = v18;
          if ( v18 )
          {
            fprintf(
              v18,
              "%s:%d:%s: It's very close to target voltage, stop tunning\n",
              "power.c",
              376,
              "voltage_tunning");
          }

          fclose(v19);
        }

        *(_BYTE *)(a2 + 4) = 1;
        *(_DWORD *)(a2 + 36) = 0;
      }

      return v5;
    }

    if ( (unsigned int)log_level > 3 )
    {
      v16 = fopen(log_file, "a+");
      v17 = v16;
      if ( v16 )
      {
        fprintf(v16, "%s:%d:%s: It's very close to target voltage, stop tunning\n", "power.c", 382, "voltage_tunning");
      }

      fclose(v17);
    }

    *(_BYTE *)(a2 + 4) = 1;
    return v5;
  }
}
