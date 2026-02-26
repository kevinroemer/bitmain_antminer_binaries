bool __fastcall check_pic_crc(unsigned __int16 *a1)
{
  unsigned __int16 *v2; // r3
  unsigned __int16 *v4; // [sp+Ch] [bp+4h]
  FILE *stream; // [sp+14h] [bp+Ch]
  unsigned __int16 v6; // [sp+1Eh] [bp+16h]
  unsigned int i; // [sp+20h] [bp+18h]
  unsigned __int16 v8; // [sp+26h] [bp+1Eh]

  v4 = a1;
  v8 = 0;
  if ( !a1 || *(unsigned __int8 *)a1 <= 3u )
  {
    return 0;
  }

  for ( i = 0; (unsigned int)*(unsigned __int8 *)a1 - 2 > i; ++i )
  {
    v2 = v4;
    v4 = (unsigned __int16 *)((char *)v4 + 1);
    v8 += *(unsigned __int8 *)v2;
  }

  v6 = _byteswap_ushort(*v4);
  if ( (unsigned int)log_level > 5 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: sum1,sum2 = %d,%d\n", "power.c", 312, v8, v6);
    }

    fclose(stream);
  }

  return v8 == v6;
}
