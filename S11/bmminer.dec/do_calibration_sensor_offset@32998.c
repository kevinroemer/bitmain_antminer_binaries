int __fastcall do_calibration_sensor_offset(int a1, int a2, int a3, int a4)
{
  int v4; // r10
  int v9; // r0
  bool v10; // zf
  char v11; // r3
  int v12; // r3
  bool v13; // cc
  bool v14; // zf
  int v15; // r3
  bool v16; // zf
  int v17; // r3
  int v18; // r9
  int v19; // r10
  float v20; // s14
  float v21; // s14
  int v22; // r6
  int v23; // r2
  FILE *v25; // r0
  FILE *v26; // r7
  FILE *v27; // r0
  FILE *v28; // r11
  FILE *v29; // r0
  FILE *v30; // r11
  FILE *v31; // r0
  FILE *v32; // r11
  FILE *v33; // r0
  FILE *v34; // r7

  v4 = 8 * a3;
  v9 = *(unsigned __int8 *)(dev + 8 * a3 + a4 + 1128);
  v10 = v9 == 26;
  if ( v9 != 26 )
  {
    v10 = v9 == 85;
  }

  v11 = !v10;
  if ( v9 == 65 )
  {
    v12 = 0;
  }
  else
  {
    v12 = v11 & 1;
  }

  if ( v12 )
  {
    DEVICEADDR[a3] = -104;
    v9 = (unsigned __int8)check_reg_temp(152, 254, 0, 0, a2, a3);
    v13 = (unsigned int)log_level > 3;
    *(_BYTE *)(dev + v4 + a4 + 1128) = v9;
    if ( v13 )
    {
      v29 = fopen(log_file, "a+");
      v30 = v29;
      if ( v29 )
      {
        fprintf(
          v29,
          "%s:%d:%s: Chain[J%d] try read temp chip[%d] ID=%02x (I2C addr=0x98)\n",
          "driver-btm-c5.c",
          6340,
          "do_calibration_sensor_offset",
          a3 + 1,
          a2,
          *(unsigned __int8 *)(dev + v4 + a4 + 1128));
      }

      fclose(v30);
      v9 = *(unsigned __int8 *)(dev + v4 + a4 + 1128);
    }

    v14 = v9 == 85;
    if ( v9 != 85 )
    {
      v14 = v9 == 26;
    }

    v15 = v14;
    if ( v9 == 65 )
    {
      v15 |= 1u;
    }

    if ( v15 )
    {
      a1 = 152;
    }
    else
    {
      DEVICEADDR[a3] = -102;
      v9 = (unsigned __int8)check_reg_temp(154, 254, 0, 0, a2, a3);
      v13 = (unsigned int)log_level > 3;
      *(_BYTE *)(dev + v4 + a4 + 1128) = v9;
      if ( v13 )
      {
        v31 = fopen(log_file, "a+");
        v32 = v31;
        if ( v31 )
        {
          fprintf(
            v31,
            "%s:%d:%s: Chain[J%d] try read temp chip[%d] ID=%02x (I2C addr=0x9A)\n",
            "driver-btm-c5.c",
            6352,
            "do_calibration_sensor_offset",
            a3 + 1,
            a2,
            *(unsigned __int8 *)(dev + v4 + a4 + 1128));
        }

        fclose(v32);
        v9 = *(unsigned __int8 *)(dev + v4 + a4 + 1128);
      }

      v16 = v9 == 85;
      if ( v9 != 85 )
      {
        v16 = v9 == 26;
      }

      v17 = v16;
      if ( v9 == 65 )
      {
        v17 |= 1u;
      }

      if ( v17 )
      {
        a1 = 154;
      }
      else
      {
        DEVICEADDR[a3] = -100;
        v9 = (unsigned __int8)check_reg_temp(156, 254, 0, 0, a2, a3);
        v13 = (unsigned int)log_level > 3;
        *(_BYTE *)(dev + v4 + a4 + 1128) = v9;
        if ( v13 )
        {
          v33 = fopen(log_file, "a+");
          v34 = v33;
          if ( v33 )
          {
            fprintf(
              v33,
              "%s:%d:%s: Chain[J%d] try read temp chip[%d] ID=%02x (I2C addr=0x9C)\n",
              "driver-btm-c5.c",
              6364,
              "do_calibration_sensor_offset",
              a3 + 1,
              a2,
              *(unsigned __int8 *)(dev + v4 + a4 + 1128));
          }

          fclose(v34);
          v9 = *(unsigned __int8 *)(a4 + v4 + dev + 1128);
        }

        a1 = 156;
      }
    }
  }

  if ( v9 != 85 )
  {
    is218_Temp = 1;
  }

  check_reg_temp(a1, 9, 4, 1, a2, a3);
  check_reg_temp(a1, 17, 0, 1, a2, a3);
  v18 = (char)(check_reg_temp(a1, 0, 0, 0, a2, a3) - 64);
  v19 = (char)(check_reg_temp(a1, 1, 0, 0, a2, a3) - 64);
  v20 = (double)v19 - ((double)v18 + 273.15) * 0.101190476 - (double)v18;
  v21 = 0.0 - v20;
  v22 = (char)(int)v21;
  if ( v22 <= 0 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      v27 = fopen(log_file, "a+");
      v28 = v27;
      if ( v27 )
      {
        fprintf(
          v27,
          "%s:%d:%s: Warning: Chain[%d] chip[%d] local:%hhd remote:%hhd offset:%hhd, will fixed offset=27\n",
          "driver-btm-c5.c",
          6398,
          "do_calibration_sensor_offset",
          a3,
          a2,
          v18,
          v19,
          (char)(int)v21);
      }

      fclose(v28);
      v23 = 27;
      v22 = 27;
    }
    else
    {
      v23 = 27;
      v22 = 27;
    }
  }
  else
  {
    v23 = (unsigned __int8)v22;
  }

  check_reg_temp(a1, 17, v23, 1, a2, a3);
  if ( (unsigned int)log_level <= 3 )
  {
    return v22;
  }

  v25 = fopen(log_file, "a+");
  v26 = v25;
  if ( v25 )
  {
    fprintf(
      v25,
      "%s:%d:%s: New offset Chain[%d] chip[%d] local:%hhd remote:%hhd offset:%hhd \n",
      "driver-btm-c5.c",
      6405,
      "do_calibration_sensor_offset",
      a3 + 1,
      a2,
      v18,
      v19,
      v22);
  }

  fclose(v26);
  return v22;
}
