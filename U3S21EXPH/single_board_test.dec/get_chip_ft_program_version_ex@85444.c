bool __cdecl get_chip_ft_program_version_ex(hashboard_qr_code *qr_code, uint8_t *ft_version)
{
  char time_stamp[48]; // [sp+14h] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+44h] [bp+3Ch] BYREF
  char temp[4][10]; // [sp+844h] [bp+83Ch] BYREF
  int32_t number; // [sp+86Ch] [bp+864h]
  bool end; // [sp+873h] [bp+86Bh]
  uint32_t length; // [sp+874h] [bp+86Ch]
  bool begin; // [sp+87Ah] [bp+872h]
  bool find_numbers; // [sp+87Bh] [bp+873h]
  uint32_t i; // [sp+87Ch] [bp+874h]
  uint32_t index2; // [sp+880h] [bp+878h]
  uint32_t index1; // [sp+884h] [bp+87Ch]
  _WORD vars0[4]; // [sp+888h] [bp+880h] BYREF

  index1 = 0;
  index2 = 0;
  i = 0;
  length = 0;
  find_numbers = 0;
  begin = 0;
  end = 0;
  number = 0;
  memset(temp, 0, sizeof(temp));
  length = sub_4B2A4(qr_code->chip_ftversion) + 1;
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
        sub_4B38C("%s ");
        sub_4B38C("%s: There are too many number sector in ft version: %s, error.\n");
        sub_4B58C(tmp1, 2048u, "There are too many number sector in ft version: %s, error.");
        log_to_file(tmp1, time_stamp);
        return 0;
      }

      number = sub_4B3A4(temp[index1]);
      if ( (unsigned int)number >= 256 )
      {
        print_time_stamp(time_stamp, 48);
        sub_4B38C("%s ");
        sub_4B38C("%s: FT version: %dst number: %d, error\n");
        sub_4B58C(tmp1, 2048u, "FT version: %dst number: %d, error");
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
