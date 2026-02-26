unsigned __int8 *__fastcall check_pic_crc(unsigned __int8 *result)
{
  unsigned int v1; // r3
  unsigned __int8 *v2; // r1
  unsigned int v3; // r5
  unsigned __int8 *v4; // r2
  int v5; // r4
  __int16 v6; // t1
  int v7; // r5
  FILE *v8; // r0
  FILE *v9; // r6

  if ( result )
  {
    v1 = *result;
    if ( v1 <= 3 )
    {
      return nullptr;
    }
    else
    {
      v2 = &result[v1 - 3];
      v3 = v1 - 2;
      v4 = result;
      LOWORD(v5) = 0;
      while ( 1 )
      {
        v5 = (unsigned __int16)(v1 + v5);
        if ( v4 == v2 )
        {
          break;
        }

        v6 = *++v4;
        LOWORD(v1) = v6;
      }

      v7 = result[v3 + 1] | (v4[1] << 8);
      if ( (unsigned int)log_level > 5 )
      {
        v8 = fopen(log_file, "a+");
        v9 = v8;
        if ( v8 )
        {
          fprintf(v8, "%s:%d:%s: sum1,sum2 = %d,%d\n", "power.c", 311, "check_pic_crc", v5, v7);
        }

        fclose(v9);
      }

      return (unsigned __int8 *)(v5 == v7);
    }
  }

  return result;
}
