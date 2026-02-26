ssize_t display_arguments()
{
  char v1[64]; // [sp+0h] [bp+0h] BYREF

  memset(v1, 0, sizeof(v1));
  lseek(lcd_fd, 0, 0);
  memset(v1, 32, sizeof(v1));
  memcpy(v1, &Conf, gName_len);
  sprintf(&v1[16], "IC:%2d P:%2d", dword_146528, dword_1464FC);
  sprintf(&v1[32], "FREQ: %d", dword_146504);
  sprintf(&v1[48], "Voltage: %d", dword_146558);
  return write(lcd_fd, v1, 64u);
}
