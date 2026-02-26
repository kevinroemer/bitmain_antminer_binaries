bool __cdecl get_chip_ft_program_version_ex(hashboard_qr_code *qr_code, uint8_t *ft_version)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[256]; // [sp+44h] [bp+3Ch] BYREF
  char temp[4][10]; // [sp+144h] [bp+13Ch] BYREF
  int32_t number; // [sp+16Ch] [bp+164h]
  bool end; // [sp+173h] [bp+16Bh]
  uint32_t length; // [sp+174h] [bp+16Ch]
  bool begin; // [sp+17Ah] [bp+172h]
  bool find_numbers; // [sp+17Bh] [bp+173h]
  uint32_t i; // [sp+17Ch] [bp+174h]
  uint32_t index2; // [sp+180h] [bp+178h]
  uint32_t index1; // [sp+184h] [bp+17Ch]
  _WORD vars0[4]; // [sp+188h] [bp+180h] BYREF

  index1 = 0;
  index2 = 0;
  i = 0;
  length = 0;
  find_numbers = 0;
  begin = 0;
  end = 0;
  number = 0;
  memset(temp, 0, sizeof(temp));
  length = strlen(qr_code->chip_ftversion) + 1;
  for ( i = 0; i < length; ++i )
  {
    if ( (unsigned __int8)qr_code->chip_ftversion[i] <= 47u || (unsigned __int8)qr_code->chip_ftversion[i] > 57u )
    {
      if ( begin )
      {
        find_numbers = 1;
        begin = 0;
      }
    }
    else
    {
      begin = 1;
      *((_BYTE *)&vars0[5 * index1 - 34] + index2++) = qr_code->chip_ftversion[i];
    }

    if ( find_numbers )
    {
      if ( index1 > 3 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s : There are too many number sector in ft version: %s, error.\n",
          "get_chip_ft_program_version_ex",
          qr_code->chip_ftversion);
        snprintf(tmp1, 256u, "There are too many number sector in ft version: %s, error.", qr_code->chip_ftversion);
        log_to_file(tmp1, time_stamp);
        return 0;
      }

      number = atoi(temp[index1]);
      if ( (unsigned int)number >= 256 )
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf("%s : FT version: %dst number: %d, error\n", "get_chip_ft_program_version_ex", index1, number);
        snprintf(tmp1, 256u, "FT version: %dst number: %d, error", index1, number);
        log_to_file(tmp1, time_stamp);
        return 0;
      }

      ft_version[index1++] = number;
      index2 = 0;
      find_numbers = 0;
    }
  }

  return 1;
}
