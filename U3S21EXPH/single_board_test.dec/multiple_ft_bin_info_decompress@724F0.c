void __cdecl multiple_ft_bin_info_decompress(
        char *compressed,
        char *chip1,
        char *chip2,
        char *chip_bin,
        char *bin_list,
        int *num)
{
  char time_stamp[48]; // [sp+14h] [bp+14h] BYREF
  char tmp1[2050]; // [sp+44h] [bp+44h] BYREF
  char x2; // [sp+846h] [bp+846h]
  char x1; // [sp+847h] [bp+847h]

  if ( compressed && chip1 && chip2 && num && compressed[5] == 77 )
  {
    strncpy(chip1, compressed, 5u);
    strncpy(chip2, compressed, 5u);
    x1 = compressed[6];
    x2 = compressed[7];
    *num = (unsigned __int8)compressed[8] - 48;
    split_x_y(x1, chip1 + 6, chip1 + 8);
    chip1[5] = 66;
    chip1[7] = 67;
    split_x_y(x2, chip2 + 6, chip2 + 8);
    chip2[5] = 66;
    chip2[7] = 67;
    *bin_list = chip_bin[3];
    bin_list[1] = chip_bin[4];
  }
  else
  {
    print_time_stamp(time_stamp, 48);
    sub_4B38C("%s ");
    sub_4B38C("%s: decompress mbb err,check the e2promdata\n");
    strcpy(tmp1, "decompress mbb err,check the e2promdata");
    log_to_file(tmp1, time_stamp);
  }
}
