int __fastcall decode_an_voltage_buf(int result)
{
  int v1; // [sp+Ch] [bp+4h]
  FILE *v2; // [sp+14h] [bp+Ch]
  FILE *v3; // [sp+24h] [bp+1Ch]
  double v4; // [sp+28h] [bp+20h]
  FILE *v5; // [sp+34h] [bp+2Ch]
  unsigned __int16 v6; // [sp+3Ah] [bp+32h]
  FILE *stream; // [sp+3Ch] [bp+34h]

  v1 = result;
  if ( result )
  {
    result = check_pic_crc((unsigned __int16 *)result);
    if ( (unsigned __int8)result != 1 )
    {
      if ( (unsigned int)log_level > 3 )
      {
        stream = fopen(log_file, "a+");
        if ( stream )
        {
          fprintf(stream, "%s:%d: crc error!\n", "power.c", 483);
        }

        return fclose(stream);
      }
    }
    else
    {
      v6 = _byteswap_ushort(*(_WORD *)(v1 + 3));
      if ( (unsigned int)log_level > 5 )
      {
        v5 = fopen(log_file, "a+");
        if ( v5 )
        {
          fprintf(v5, "%s:%d: voltage = %d\n", "power.c", 491, v6);
        }

        result = fclose(v5);
      }

      v4 = (double)v6 * 3.3 / 4096.0;
      if ( (unsigned int)log_level > 5 )
      {
        v3 = fopen(log_file, "a+");
        if ( v3 )
        {
          fprintf(v3, "%s:%d: v_an2 = %f\n", "power.c", 496, v4);
        }

        result = fclose(v3);
      }

      if ( (unsigned int)log_level > 5 )
      {
        v2 = fopen(log_file, "a+");
        if ( v2 )
        {
          fprintf(v2, "%s:%d: v_10 = %f\n", "power.c", 499, v4 * 4.0);
        }

        return fclose(v2);
      }
    }
  }

  return result;
}
