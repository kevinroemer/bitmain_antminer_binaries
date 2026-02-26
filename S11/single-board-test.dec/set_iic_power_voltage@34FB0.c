int __fastcall set_iic_power_voltage(int a1, char a2)
{
  double v2; // d0
  int v3; // r3
  int v4; // r3
  unsigned int v5; // r2
  double v9; // [sp+18h] [bp+8h]
  FILE *v10; // [sp+20h] [bp+10h]
  FILE *v11; // [sp+24h] [bp+14h]
  FILE *v12; // [sp+28h] [bp+18h]
  FILE *stream; // [sp+2Ch] [bp+1Ch]
  unsigned int v14; // [sp+30h] [bp+20h]
  char v15; // [sp+37h] [bp+27h]
  double v16; // [sp+38h] [bp+28h]
  int v17; // [sp+44h] [bp+34h]
  int v18; // [sp+44h] [bp+34h]

  v9 = v2;
  v17 = 0;
  v15 = 0;
  *(_BYTE *)(a1 + 4) = 0;
  do
  {
    sleep(1u);
    if ( is7007_Board() )
    {
      get_min_voltage();
      v16 = v2;
      if ( a2 )
      {
        v16 = v2 * 324.0 / 330.0;
      }
    }
    else
    {
      get_avg_voltage();
      v16 = v2;
    }

    v2 = v16;
    v14 = voltage_tunning(v15, a1);
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: voltage_tunning, set to %f, N=%d\n", "power.c", 626, v9, v14);
      }

      fclose(stream);
    }

    v3 = v17;
    v18 = v17 + 1;
    if ( v3 > 50 )
    {
      if ( (unsigned int)log_level > 3 )
      {
        v12 = fopen(log_file, "a+");
        if ( v12 )
        {
          fprintf(v12, "%s:%d: power voltage abnormal\n", "power.c", 630);
        }

        fclose(v12);
      }

      stop_mining("power abnormal");
    }

    v4 = v18;
    v17 = v18 + 1;
    if ( v4 > 20 )
    {
      if ( (unsigned int)log_level > 5 )
      {
        v11 = fopen(log_file, "a+");
        if ( v11 )
        {
          fprintf(v11, "%s:%d: tuning up 20 times\n", "power.c", 635);
        }

        fclose(v11);
      }

      v15 = 1;
    }

    if ( *(_DWORD *)a1 == 1 )
    {
      v5 = 127;
    }
    else
    {
      v5 = 255;
    }

    if ( v5 <= v14 )
    {
      break;
    }

    if ( !v14 )
    {
      break;
    }

    if ( (unsigned int)log_level > 5 )
    {
      v10 = fopen(log_file, "a+");
      if ( v10 )
      {
        fprintf(v10, "%s:%d: tunning %d times\n", "power.c", 644, v17);
      }

      fclose(v10);
    }
  }
  while ( *(_BYTE *)(a1 + 4) != 1 );

  return *(unsigned __int8 *)(a1 + 4);
}
