void display_arguments()
{
  char output[4][16]; // [sp+0h] [bp-40h] BYREF

  memset(output, 0, sizeof(output));
  lseek(lcd_fd, 0, 0);
  memset(output, 32, sizeof(output));
  memcpy(output, &Conf, gName_len);
  sprintf(output[1], "IC:%2d P:%2d", Conf.AsicNum, Conf.pattern_number);
  sprintf(output[2], "FREQ: %d", Conf.Freq1);
  sprintf(output[3], "Voltage: %d", Conf.Voltage1);
  write(lcd_fd, output, 64u);
}
