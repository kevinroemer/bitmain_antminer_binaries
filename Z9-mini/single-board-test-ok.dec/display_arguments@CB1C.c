ssize_t display_arguments()
{
  char v1[64]; // [sp+0h] [bp+0h] BYREF

  memset(v1, 0, sizeof(v1));
  lseek(lcd_fd, 0, 0);
  memset(v1, 32, sizeof(v1));
  memcpy(v1, &Conf, gName_len);
  sprintf(&v1[16], "IC:%2d P:%2d", dword_145624, dword_1455F8);
  sprintf(&v1[32], "FREQ: %d", dword_145600);
  sprintf(&v1[48], "Voltage: %d", dword_145654);
  return write(lcd_fd, v1, 64u);
}
