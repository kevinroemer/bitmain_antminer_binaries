void __cdecl multiple_ft_bin_info_compress(char *chip1, char *chip2, int *num, char *result, char *chip_bin)
{
  int v5; // r3
  int v6; // r3
  int v7; // r3
  int v8; // r3
  char time_stamp[48]; // [sp+24h] [bp+14h] BYREF
  char tmp1[2048]; // [sp+54h] [bp+44h] BYREF
  char temp[9]; // [sp+854h] [bp+844h] BYREF
  char x3; // [sp+85Dh] [bp+84Dh]
  char x2; // [sp+85Eh] [bp+84Eh]
  char x1; // [sp+85Fh] [bp+84Fh]

  print_time_stamp(time_stamp, 48);
  sub_4B38C("%s ");
  v5 = *num;
  sub_4B38C("%s: col %d\n");
  v6 = *num;
  sub_4B58C(tmp1, 2048u, "col %d");
  log_to_file(tmp1, time_stamp);
  if ( chip1 && chip2 && *num > 0 && *num <= 7 )
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    v7 = *num;
    sub_4B38C("%s: mbb col num is %d\n");
    v8 = *num;
    sub_4B58C(tmp1, 2048u, "mbb col num is %d");
    log_to_file(tmp1, time_stamp);
    memset(temp, 0, 6);
    strncpy(temp, chip1, 5u);
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: mbb info temp %s\n");
    sub_4B58C(tmp1, 2048u, "mbb info temp %s");
    log_to_file(tmp1, time_stamp);
    if ( sub_4B2A4(chip1) == 11
      && sub_4B2A4(chip2) == 11
      && chip1[5] == 66
      && chip2[5] == 66
      && chip1[7] == 67
      && chip2[7] == 67
      && (unsigned __int8)chip1[6] > 48u
      && (unsigned __int8)chip1[6] <= 53u
      && (unsigned __int8)chip2[6] > 48u
      && (unsigned __int8)chip2[6] <= 53u
      && (unsigned __int8)chip1[8] > 48u
      && (unsigned __int8)chip1[8] <= 50u
      && (unsigned __int8)chip2[8] > 48u
      && (unsigned __int8)chip2[8] <= 50u )
    {
      x1 = combine_x_y(chip1[6], chip1[8]);
      x2 = combine_x_y(chip2[6], chip2[8]);
      x3 = *num + 48;
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: mbb info x1 %c,x2 %c, x3 %c\n");
      sub_4B58C(tmp1, 2048u, "mbb info x1 %c,x2 %c, x3 %c");
      log_to_file(tmp1, time_stamp);
      sub_4B58C(result, 10u, "%sM%c%c%c");
      *chip_bin = 66;
      chip_bin[1] = 73;
      chip_bin[2] = 78;
      chip_bin[3] = chip1[10];
      chip_bin[4] = chip2[10];
    }
    else
    {
      print_time_stamp(time_stamp, 48);
      sub_4B38C("%s ");
      sub_4B38C("%s: mbb info input err\n");
      strcpy(tmp1, "mbb info input err");
      log_to_file(tmp1, time_stamp);
    }
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: mbb info  err\n");
    strcpy(tmp1, "mbb info  err");
    log_to_file(tmp1, time_stamp);
  }
}
