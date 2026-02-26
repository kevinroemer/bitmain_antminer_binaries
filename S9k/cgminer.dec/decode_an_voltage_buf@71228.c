double __cdecl decode_an_voltage_buf(unsigned __int8 *buf)
{
  double result; // r0
  unsigned __int8 *bufa; // [sp+14h] [bp+4h]
  FILE *pFile; // [sp+18h] [bp+8h]
  FILE *pFile_2; // [sp+1Ch] [bp+Ch]
  FILE *pFile_1; // [sp+2Ch] [bp+1Ch]
  double v_an2; // [sp+30h] [bp+20h]
  FILE *pFile_0; // [sp+38h] [bp+28h]
  uint16_t v_n; // [sp+3Eh] [bp+2Eh]

  bufa = buf;
  if ( buf )
  {
    buf = (unsigned __int8 *)check_crc(buf);
    if ( (unsigned __int8)buf != 1 )
    {
      if ( log_level > 3 )
      {
        print_crt_time_to_file(log_file, 3u);
        pFile = fopen(log_file, "a+");
        if ( pFile )
        {
          fprintf(pFile, "%s:%d:%s: crc error!\n", "dspic33ep16gs202.c", 708, "decode_an_voltage_buf");
        }

        buf = (unsigned __int8 *)fclose(pFile);
      }
    }
    else
    {
      v_n = _byteswap_ushort(*(_WORD *)(bufa + 3));
      if ( log_level > 5 )
      {
        print_crt_time_to_file(log_file, 5u);
        pFile_0 = fopen(log_file, "a+");
        if ( pFile_0 )
        {
          fprintf(pFile_0, "%s:%d:%s: voltage = %d\n", "dspic33ep16gs202.c", 716, "decode_an_voltage_buf", v_n);
        }

        buf = (unsigned __int8 *)fclose(pFile_0);
      }

      v_an2 = (double)v_n * 3.3 / 4096.0;
      if ( log_level > 5 )
      {
        print_crt_time_to_file(log_file, 5u);
        pFile_1 = fopen(log_file, "a+");
        if ( pFile_1 )
        {
          fprintf(pFile_1, "%s:%d:%s: v_an2 = %f\n", "dspic33ep16gs202.c", 721, "decode_an_voltage_buf", v_an2);
        }

        buf = (unsigned __int8 *)fclose(pFile_1);
      }

      if ( log_level > 5 )
      {
        print_crt_time_to_file(log_file, 5u);
        pFile_2 = fopen(log_file, "a+");
        if ( pFile_2 )
        {
          fprintf(
            pFile_2,
            "%s:%d:%s: v_10 = %f\n",
            "dspic33ep16gs202.c",
            724,
            "decode_an_voltage_buf",
            v_an2 * 7.5999999);
        }

        buf = (unsigned __int8 *)fclose(pFile_2);
      }
    }
  }

  LODWORD(result) = buf;
  return result;
}
