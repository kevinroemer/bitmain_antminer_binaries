uint8_t __cdecl get_chip_bin(hashboard_qr_code *qr_code)
{
  char time_stamp[48]; // [sp+8h] [bp+8h] BYREF
  char tmp1[2048]; // [sp+38h] [bp+38h] BYREF

  switch ( qr_code->chip_bin[3] )
  {
    case '1':
      return 1;

    case '2':
      return 2;

    case '3':
      return 3;

    case '4':
      return 4;

    case '5':
      return 5;
  }

  print_time_stamp(time_stamp, 48);
  printf("%s ", time_stamp);
  printf("%s: Can't get chip bin number. chip_bin: %s\n", "get_chip_bin", qr_code->chip_bin);
  snprintf(tmp1, 2048u, "Can't get chip bin number. chip_bin: %s", qr_code->chip_bin);
  log_to_file(tmp1, time_stamp);
  return -1;
}
