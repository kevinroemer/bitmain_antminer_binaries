int __fastcall set_iic_power_voltage(int a1, int a2)
{
  double v2; // d0
  int v3; // r9
  int v5; // r4
  double v6; // d8
  unsigned int v8; // r5
  int v9; // r8
  unsigned int v10; // r3
  bool v11; // cc
  FILE *v12; // r0
  FILE *v13; // r8
  FILE *v14; // r0
  FILE *v15; // r8
  FILE *v16; // r0
  FILE *v17; // r0
  FILE *v18; // r4
  FILE *v19; // r0
  FILE *v20; // r5
  int result; // r0

  v3 = 0;
  v5 = 0;
  v6 = v2;
  *(_BYTE *)(a1 + 4) = 0;
  while ( 1 )
  {
    sleep(1u);
    if ( is7007_Board() )
    {
      get_min_voltage();
      if ( a2 )
      {
        v2 = v2 * 324.0 / 330.0;
      }
    }
    else
    {
      get_avg_voltage();
    }

    v8 = voltage_tunning(v3, a1);
    if ( (unsigned int)log_level > 3 )
    {
      v14 = fopen(log_file, "a+");
      v15 = v14;
      if ( v14 )
      {
        fprintf(v14, "%s:%d:%s: voltage_tunning, set to %f, N=%d\n", "power.c", 626, "set_iic_power_voltage", v6, v8);
      }

      v16 = v15;
      v9 = v5 + 1;
      fclose(v16);
      if ( v5 > 50 )
      {
        if ( (unsigned int)log_level > 3 )
        {
          v17 = fopen(log_file, "a+");
          v18 = v17;
          if ( v17 )
          {
            fprintf(v17, "%s:%d:%s: power voltage abnormal\n", "power.c", 629, "set_iic_power_voltage");
          }

          fclose(v18);
        }

LABEL_x886:
        stop_mining("power abnormal");
      }
    }
    else
    {
      v9 = v5 + 1;
      if ( v5 > 50 )
      {
        goto LABEL_x886;
      }
    }

    v5 += 2;
    if ( v9 > 20 )
    {
      if ( (unsigned int)log_level > 5 )
      {
        v12 = fopen(log_file, "a+");
        v13 = v12;
        if ( v12 )
        {
          fprintf(v12, "%s:%d:%s: tuning up 20 times\n", "power.c", 634, "set_iic_power_voltage");
        }

        v3 = 1;
        fclose(v13);
      }
      else
      {
        v3 = 1;
      }
    }

    v10 = *(_DWORD *)a1 == 1 ? 127 : 255;
    v11 = v8 != 0;
    if ( v8 )
    {
      v11 = v10 > v8;
    }

    if ( !v11 )
    {
      return *(unsigned __int8 *)(a1 + 4);
    }

    if ( (unsigned int)log_level > 5 )
    {
      v19 = fopen(log_file, "a+");
      v20 = v19;
      if ( v19 )
      {
        fprintf(v19, "%s:%d:%s: tunning %d times\n", "power.c", 643, "set_iic_power_voltage", v5);
      }

      fclose(v20);
      result = *(unsigned __int8 *)(a1 + 4);
      if ( *(_BYTE *)(a1 + 4) )
      {
        return result;
      }
    }
    else
    {
      result = *(unsigned __int8 *)(a1 + 4);
      if ( *(_BYTE *)(a1 + 4) )
      {
        return result;
      }
    }
  }
}
