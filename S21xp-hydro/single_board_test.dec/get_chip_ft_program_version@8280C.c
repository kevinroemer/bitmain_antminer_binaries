bool __cdecl get_chip_ft_program_version(hashboard_qr_code *qr_code, uint8_t *ft_version)
{
  uint8_t v3; // r0
  uint8_t v4; // r0
  char time_stamp[48]; // [sp+1Ch] [bp+Ch] BYREF
  char tmp1[2048]; // [sp+4Ch] [bp+3Ch] BYREF
  char temp[8]; // [sp+84Ch] [bp+83Ch] BYREF

  temp[0] = 0;
  temp[1] = 0;
  temp[2] = 0;
  if ( qr_code->chip_ftversion[0] == 70 )
  {
    temp[0] = qr_code->chip_ftversion[1];
    *ft_version = atoi(temp);
    if ( qr_code->chip_ftversion[2] == 86 )
    {
      temp[0] = qr_code->chip_ftversion[3];
      temp[1] = qr_code->chip_ftversion[4];
      v3 = atoi(temp);
      ft_version[1] = v3;
      if ( qr_code->chip_ftversion[5] == 66 )
      {
        temp[0] = qr_code->chip_ftversion[6];
        temp[1] = 0;
        v4 = atoi(temp);
        ft_version[2] = v4;
        if ( qr_code->chip_ftversion[7] == 67 )
        {
          temp[0] = qr_code->chip_ftversion[8];
          ft_version[3] = atoi(temp);
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s: FT version: F%dV02%dB%dC%d\n",
            "get_chip_ft_program_version",
            *ft_version,
            ft_version[1],
            ft_version[2],
            ft_version[3]);
          snprintf(tmp1, 2048u, "FT version: F%dV02%dB%dC%d", *ft_version, ft_version[1], ft_version[2], ft_version[3]);
          log_to_file(tmp1, time_stamp);
          return 1;
        }
        else
        {
          print_time_stamp(time_stamp, 48);
          printf("%s ", time_stamp);
          printf(
            "%s: 4th FT version is not C, but is %c\n",
            "get_chip_ft_program_version",
            (unsigned __int8)qr_code->chip_ftversion[7]);
          snprintf(tmp1, 2048u, "4th FT version is not C, but is %c", (unsigned __int8)qr_code->chip_ftversion[7]);
          log_to_file(tmp1, time_stamp);
          return 0;
        }
      }
      else
      {
        print_time_stamp(time_stamp, 48);
        printf("%s ", time_stamp);
        printf(
          "%s: 3rd FT version is not B, but is %c\n",
          "get_chip_ft_program_version",
          (unsigned __int8)qr_code->chip_ftversion[5]);
        snprintf(tmp1, 2048u, "3rd FT version is not B, but is %c", (unsigned __int8)qr_code->chip_ftversion[5]);
        log_to_file(tmp1, time_stamp);
        return 0;
      }
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      printf("%s ", time_stamp);
      printf(
        "%s: 2nd FT version is not V, but is %c\n",
        "get_chip_ft_program_version",
        (unsigned __int8)qr_code->chip_ftversion[2]);
      snprintf(tmp1, 2048u, "2nd FT version is not V, but is %c", (unsigned __int8)qr_code->chip_ftversion[2]);
      log_to_file(tmp1, time_stamp);
      return 0;
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    printf("%s ", time_stamp);
    printf(
      "%s: 1st FT version is not F, but is %c\n",
      "get_chip_ft_program_version",
      (unsigned __int8)qr_code->chip_ftversion[0]);
    snprintf(tmp1, 2048u, "1st FT version is not F, but is %c", (unsigned __int8)qr_code->chip_ftversion[0]);
    log_to_file(tmp1, time_stamp);
    return 0;
  }
}
