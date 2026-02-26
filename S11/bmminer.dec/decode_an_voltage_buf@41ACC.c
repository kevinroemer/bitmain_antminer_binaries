unsigned __int8 *__fastcall decode_an_voltage_buf(unsigned __int8 *result)
{
  unsigned __int8 *v1; // r5
  int v2; // r4
  FILE *v3; // r0
  FILE *v4; // r4
  FILE *v5; // r0
  FILE *v6; // r7
  double v7; // d8
  FILE *v8; // r0
  FILE *v9; // r4
  double v10; // d8
  FILE *v11; // r0

  if ( result )
  {
    v1 = result;
    result = check_pic_crc(result);
    if ( result )
    {
      v2 = v1[4] | (v1[3] << 8);
      if ( (unsigned int)log_level > 5 )
      {
        v5 = fopen(log_file, "a+");
        v6 = v5;
        if ( v5 )
        {
          fprintf(v5, "%s:%d:%s: voltage = %d\n", "power.c", 490, "decode_an_voltage_buf", v2);
        }

        result = (unsigned __int8 *)fclose(v6);
        v7 = (double)v2 * 3.3 * 0.000244140625;
        if ( (unsigned int)log_level > 5 )
        {
          v8 = fopen(log_file, "a+");
          v9 = v8;
          if ( v8 )
          {
            fprintf(v8, "%s:%d:%s: v_an2 = %f\n", "power.c", 495, "decode_an_voltage_buf", v7);
          }

          result = (unsigned __int8 *)fclose(v9);
          v10 = v7 * 4.0;
          if ( (unsigned int)log_level > 5 )
          {
            v11 = fopen(log_file, "a+");
            v4 = v11;
            if ( v11 )
            {
              fprintf(v11, "%s:%d:%s: v_10 = %f\n", "power.c", 498, "decode_an_voltage_buf", v10);
            }

            return (unsigned __int8 *)fclose(v4);
          }
        }
      }
    }

    else if ( (unsigned int)log_level > 3 )
    {
      v3 = fopen(log_file, "a+");
      v4 = v3;
      if ( v3 )
      {
        fprintf(v3, "%s:%d:%s: crc error!\n", "power.c", 482, "decode_an_voltage_buf");
      }

      return (unsigned __int8 *)fclose(v4);
    }
  }

  return result;
}
