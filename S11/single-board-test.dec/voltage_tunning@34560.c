int __fastcall voltage_tunning(char a1, int a2)
{
  double v2; // d0
  double v3; // d1
  unsigned __int8 power_iic_value_from_voltage; // [sp+23h] [bp+1Bh]
  FILE *v9; // [sp+24h] [bp+1Ch]
  FILE *v10; // [sp+28h] [bp+20h]
  FILE *stream; // [sp+2Ch] [bp+24h]
  double v12; // [sp+30h] [bp+28h]
  int v13; // [sp+38h] [bp+30h]
  int v14; // [sp+3Ch] [bp+34h]
  int v15; // [sp+3Ch] [bp+34h]

  v12 = fabs(v3 - v2);
  v14 = *(_DWORD *)(a2 + 24);
  if ( v2 == 0.0 || !v14 )
  {
    power_iic_value_from_voltage = get_power_iic_value_from_voltage((_DWORD *)a2);
    write_iic_of_S9_plus_power(power_iic_value_from_voltage, a2);
    is7007_Board();
    return power_iic_value_from_voltage;
  }

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: last_iic_data = %d\n", "power.c", 371, v14);
    }

    fclose(stream);
  }

  if ( v12 >= 0.02 )
  {
    if ( a1 )
    {
      v13 = 1;
    }

    else if ( v12 > 0.25 && *(_DWORD *)a2 == 2 )
    {
      v13 = 16;
    }

    else if ( v12 > 0.13 && *(_DWORD *)a2 == 2 )
    {
      v13 = 8;
    }

    else if ( v12 <= 0.07 )
    {
      if ( v12 <= 0.05 )
      {
        v13 = 1;
      }
      else
      {
        v13 = 2;
      }
    }
    else
    {
      v13 = 4;
    }

    if ( *(_DWORD *)a2 == 2 )
    {
      if ( v12 >= 0.03 )
      {
        v13 *= 2;
      }
      else
      {
        v13 = 1;
      }
    }

    if ( v3 <= v2 )
    {
      if ( *(_DWORD *)a2 == 1 )
      {
        v15 = v14 - v13;
        if ( v15 < 0 )
        {
          v15 = 0;
          write_iic_of_S9_plus_power(0, a2);
          return v15;
        }
      }
      else
      {
        v15 = v13 + v14;
        if ( v15 > 255 )
        {
          v15 = 255;
        }
      }
    }

    else if ( *(_DWORD *)a2 == 1 )
    {
      v15 = v13 + v14;
      if ( v15 > 127 )
      {
        v15 = 127;
        write_iic_of_S9_plus_power(127u, a2);
        return v15;
      }
    }
    else
    {
      v15 = v14 - v13;
      if ( v15 < 0 )
      {
        v15 = 0;
      }
    }

    write_iic_of_S9_plus_power(v15, a2);
    return v15;
  }

  if ( is7007_Board() )
  {
    if ( ++*(_DWORD *)(a2 + 36) > 1u )
    {
      if ( (unsigned int)log_level > 3 )
      {
        v10 = fopen(log_file, "a+");
        if ( v10 )
        {
          fprintf(v10, "%s:%d: It's very close to target voltage, stop tunning\n", "power.c", 377);
        }

        fclose(v10);
      }

      *(_BYTE *)(a2 + 4) = 1;
      *(_DWORD *)(a2 + 36) = 0;
    }
  }
  else
  {
    if ( (unsigned int)log_level > 3 )
    {
      v9 = fopen(log_file, "a+");
      if ( v9 )
      {
        fprintf(v9, "%s:%d: It's very close to target voltage, stop tunning\n", "power.c", 383);
      }

      fclose(v9);
    }

    *(_BYTE *)(a2 + 4) = 1;
  }

  return v14;
}
