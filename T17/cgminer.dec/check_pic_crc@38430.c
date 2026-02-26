bool __cdecl check_pic_crc(unsigned __int8 *buf)
{
  unsigned __int8 *v2; // r3
  unsigned __int8 *bufa; // [sp+14h] [bp-20h]
  FILE *pFile; // [sp+1Ch] [bp-18h]
  uint16_t sum2; // [sp+26h] [bp-Eh]
  unsigned int i; // [sp+28h] [bp-Ch]
  uint16_t sum1; // [sp+2Eh] [bp-6h]

  bufa = buf;
  sum1 = 0;
  if ( !buf || *buf <= 3u )
  {
    return 0;
  }

  for ( i = 0; (unsigned int)*buf - 2 > i; ++i )
  {
    v2 = bufa++;
    sum1 += *v2;
  }

  sum2 = _byteswap_ushort(*(_WORD *)bufa);
  if ( log_level > 5 )
  {
    print_crt_time_to_file(log_file, 5u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(pFile, "%s:%d:%s: sum1,sum2 = %d,%d\n", "power.c", 977, "check_pic_crc", sum1, sum2);
    }

    fclose(pFile);
  }

  return sum1 == sum2;
}
