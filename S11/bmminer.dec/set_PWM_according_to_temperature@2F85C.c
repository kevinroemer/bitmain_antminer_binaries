int __fastcall set_PWM_according_to_temperature(int a1, int a2)
{
  double v2; // d5
  int v3; // r4
  int v4; // r3
  double v5; // d4
  int v6; // s15
  double v7; // d7
  double v8; // d8
  unsigned int v9; // r3
  int result; // r0
  _BOOL4 v11; // r3
  double v12; // d7
  int v13; // r3
  const char *i; // r2
  int v15; // r6
  int v16; // r2
  int v17; // r3
  int v18; // r3
  int v19; // r4
  int v20; // r2
  int v21; // r3
  bool v22; // nf
  int v23; // r2
  int v24; // r3
  double v25; // d6
  double v26; // d5
  int v27; // r3
  FILE *v28; // r0
  FILE *v29; // r7
  FILE *v30; // r0
  FILE *v31; // r4
  FILE *v32; // r0
  FILE *v33; // r8
  FILE *v34; // r0
  FILE *v35; // r9
  int v36; // r3
  FILE *v37; // r0
  FILE *v38; // r0
  FILE *v39; // r8

  v2 = 0.0;
  v3 = 0;
  v4 = dev;
  v5 = 0.0;
  do
  {
    if ( *(_WORD *)(v4 + 1386) )
    {
      a2 = *(__int16 *)(v4 + 1394);
      if ( *(_WORD *)(v4 + 1394) )
      {
        ++v3;
        v2 = v2 + (double)*(__int16 *)(v4 + 1386);
        v5 = v5 + (double)a2;
      }
    }

    v4 += 64;
  }
  while ( dev + 1024 != v4 );

  v6 = v3;
  LOWORD(v3) = (unsigned __int16)&unk_708E90;
  v7 = (double)v6;
  v8 = v2 / v7;
  if ( v5 / v7 <= 85.0 )
  {
    HIWORD(v3) = (unsigned int)&unk_708E90 >> 16;
    *(_DWORD *)(v3 + 1424) = 0;
    cgtime(v3 + 1436, a2);
    v20 = *(_DWORD *)(v3 + 1436);
    result = *(_DWORD *)(v3 + 1428);
    v21 = *(_DWORD *)(v3 + 1440) - *(_DWORD *)(v3 + 1432);
    v22 = v21 < 0;
    *(_DWORD *)(v3 + 1448) = v21;
    v23 = v20 - result;
    v24 = v21 + (v21 < 0 ? 999424 : 0);
    *(_DWORD *)(v3 + 1444) = v23;
    if ( v22 )
    {
      --v23;
      *(_DWORD *)(v3 + 1448) = v24 + 576;
      *(_DWORD *)(v3 + 1444) = v23;
    }

    if ( v23 > 60 )
    {
      if ( fan_mode_13087 )
      {
        if ( (unsigned int)log_level > 3 )
        {
          v38 = fopen(log_file, "a+");
          v39 = v38;
          if ( v38 )
          {
            fprintf(
              v38,
              "%s:%d:%s: %s: fan set normal mode\n",
              "driver-btm-c5.c",
              3307,
              "set_PWM_according_to_temperature",
              "set_PWM_according_to_temperature");
          }

          result = fclose(v39);
        }

        fan_mode_13087 = 0;
      }

      goto LABEL_x8F8;
    }
  }
  else
  {
    HIWORD(v3) = (unsigned int)&unk_708E90 >> 16;
    v9 = *(_DWORD *)(v3 + 1424) + 1;
    *(_DWORD *)(v3 + 1424) = v9;
    if ( v9 > 4 && fan_mode_13087 != 1 )
    {
      if ( (unsigned int)log_level > 3 )
      {
        v32 = fopen(log_file, "a+");
        v33 = v32;
        if ( v32 )
        {
          fprintf(
            v32,
            "%s:%d:%s: %s: fan set force mode\n",
            "driver-btm-c5.c",
            3295,
            "set_PWM_according_to_temperature",
            "set_PWM_according_to_temperature");
        }

        fclose(v33);
      }

      fan_mode_13087 = 1;
    }

    result = cgtime(&force_mode_timepoint_13088, a2);
  }

  if ( fan_mode_13087 == 1 )
  {
LABEL_x952:
    v15 = 100;
    goto LABEL_x954;
  }

LABEL_x8F8:
  v11 = v8 == 0.0;
  if ( v5 / v7 != 0.0 )
  {
    v11 = 0;
  }

  if ( v11 )
  {
    goto LABEL_x952;
  }

  v12 = 65.0;
  if ( v8 >= 65.0 )
  {
    v25 = 100.0;
    v26 = 0.0;
  }
  else
  {
    result = 62;
    v13 = 1;
    for ( i = "d"; ; result = *((_DWORD *)i + 5) )
    {
      i += 16;
      v12 = (double)result;
      if ( v8 >= (double)result )
      {
        break;
      }

      if ( ++v13 == 6 )
      {
        v25 = 0.0;
        v26 = 0.0;
        v12 = 0.0;
        goto LABEL_xACC;
      }
    }

    v36 = 16 * v13;
    v26 = *(double *)&fan_spend_temp_arg[v36 + 8];
    v25 = (double)*(int *)&_PRETTY_FUNCTION___14958[v36 + 2872];
  }

LABEL_xACC:
  v15 = (int)(v25 + (v8 - v12) * v26);

LABEL_x954:
  if ( !*(_BYTE *)(v3 + 1452) || v8 >= 50.0 )
  {
    if ( v15 - (unsigned int)*(unsigned __int8 *)(dev + 21570) + 1 <= 2 )
    {
      return result;
    }

    if ( (unsigned int)log_level > 5 )
    {
      v34 = fopen(log_file, "a+");
      v35 = v34;
      if ( v34 )
      {
        fprintf(
          v34,
          "%s:%d:%s: %s: Set PWM percent : %d\n",
          "driver-btm-c5.c",
          3340,
          "set_PWM_according_to_temperature",
          "set_PWM_according_to_temperature",
          v15);
      }

      fclose(v35);
    }

    v17 = is7007_ctrl_board;
    if ( is7007_ctrl_board == -1 )
    {
      isC5_Board();
      v17 = is7007_ctrl_board;
    }

    if ( v17 != 1 )
    {
      goto LABEL_x9D4;
    }

    if ( *(_BYTE *)(v3 + 1454) )
    {
      v27 = (3 * v15) & ~((3 * v15) >> 31);
      if ( 3 * v15 < 0 )
      {
        v27 = 3 * v15 + 3;
      }

      v19 = v27 >> 2;
      if ( (unsigned int)log_level <= 3 )
      {
        goto LABEL_xA3C;
      }

      v28 = fopen(log_file, "a+");
      v29 = v28;
      if ( v28 )
      {
        fprintf(
          v28,
          "%s:%d:%s: %s: Set PWM percent : %d\n",
          "driver-btm-c5.c",
          3345,
          "set_PWM_according_to_temperature",
          "set_PWM_according_to_temperature",
          v19);
      }
    }
    else
    {
      if ( !*(_BYTE *)(v3 + 1453) )
      {
LABEL_x9D4:
        result = set_PWM((unsigned __int8)v15);

LABEL_x9DC:
        *(_BYTE *)(dev + 21570) = v15;
        return result;
      }

      v18 = (3 * v15) & ~((3 * v15) >> 31);
      if ( 3 * v15 < 0 )
      {
        v18 = 3 * v15 + 3;
      }

      v19 = v18 >> 2;
      if ( (unsigned int)log_level <= 3 )
      {
LABEL_xA3C:
        result = set_PWM((unsigned __int8)v19);
        goto LABEL_x9DC;
      }

      v37 = fopen(log_file, "a+");
      v29 = v37;
      if ( v37 )
      {
        fprintf(
          v37,
          "%s:%d:%s: %s: Set PWM percent : %d\n",
          "driver-btm-c5.c",
          3351,
          "set_PWM_according_to_temperature",
          "set_PWM_according_to_temperature",
          v19);
      }
    }

    fclose(v29);
    goto LABEL_xA3C;
  }

  if ( (unsigned int)log_level > 3 )
  {
    v30 = fopen(log_file, "a+");
    v31 = v30;
    if ( v30 )
    {
      fprintf(
        v30,
        "%s:%d:%s: doing pre-heating, set fan pwm to 0...\n",
        "driver-btm-c5.c",
        3331,
        "set_PWM_according_to_temperature");
    }

    fclose(v31);
  }

  v16 = dev;
  *(_DWORD *)(dev + 4) = 655400;
  *(_BYTE *)(v16 + 21500) = 20;
  result = set_fan_control(655400);
  *(_BYTE *)(dev + 21570) = 0;
  return result;
}
