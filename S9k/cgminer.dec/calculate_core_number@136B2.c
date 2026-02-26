int __cdecl calculate_core_number(unsigned int actual_core_number)
{
  FILE *pFile; // [sp+10h] [bp+8h]

  if ( actual_core_number == 1 )
  {
    return 1;
  }

  if ( actual_core_number == 2 )
  {
    return 2;
  }

  if ( actual_core_number > 2 && actual_core_number <= 4 )
  {
    return 4;
  }

  if ( actual_core_number > 4 && actual_core_number <= 8 )
  {
    return 8;
  }

  if ( actual_core_number > 8 && actual_core_number <= 16 )
  {
    return 16;
  }

  if ( actual_core_number > 16 && actual_core_number <= 32 )
  {
    return 32;
  }

  if ( actual_core_number > 32 && actual_core_number <= 64 )
  {
    return 64;
  }

  if ( actual_core_number > 64 && actual_core_number <= 128 )
  {
    return 128;
  }

  if ( actual_core_number > 128 && actual_core_number <= 208 )
  {
    return 256;
  }

  if ( log_level > 4 )
  {
    print_crt_time_to_file(log_file, 4u);
    pFile = fopen(log_file, "a+");
    if ( pFile )
    {
      fprintf(
        pFile,
        "%s:%d:%s: actual_core_number = %d, but it is error\n",
        "asic.c",
        650,
        "calculate_core_number",
        actual_core_number);
    }

    fclose(pFile);
  }

  return -1;
}
