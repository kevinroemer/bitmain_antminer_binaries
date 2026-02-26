int __fastcall calculate_asic_number(unsigned int a1)
{
  FILE *stream; // [sp+10h] [bp+8h]

  if ( a1 == 1 )
  {
    return 1;
  }

  if ( a1 == 2 )
  {
    return 2;
  }

  if ( a1 > 2 && a1 <= 4 )
  {
    return 4;
  }

  if ( a1 > 4 && a1 <= 8 )
  {
    return 8;
  }

  if ( a1 > 8 && a1 <= 16 )
  {
    return 16;
  }

  if ( a1 > 16 && a1 <= 32 )
  {
    return 32;
  }

  if ( a1 > 32 && a1 <= 64 )
  {
    return 64;
  }

  if ( a1 > 64 && a1 <= 128 )
  {
    return 128;
  }

  if ( (unsigned int)log_level > 3 )
  {
    stream = fopen(log_file, "a+");
    if ( stream )
    {
      fprintf(stream, "%s:%d: actual_asic_number = %d, but it is error\n", "driver-bitmain.c", 2976, a1);
    }

    fclose(stream);
  }

  return -1;
}
