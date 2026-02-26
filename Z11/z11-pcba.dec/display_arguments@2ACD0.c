ssize_t display_arguments()
{
  size_t v0; // r0
  char s[64]; // [sp+4h] [bp+4h] BYREF
  _BYTE v3[4]; // [sp+44h] [bp+44h] BYREF
  char v4[400]; // [sp+48h] [bp+48h] BYREF
  int v5; // [sp+1D8h] [bp+1D8h]
  int v6; // [sp+1E0h] [bp+1E0h]
  int v7; // [sp+1E4h] [bp+1E4h]

  get_app_config(v3);
  memset(s, 0, sizeof(s));
  lseek(dword_F298C, 0, 0);
  memset(s, 32, sizeof(s));
  v0 = strlen(v4);
  memcpy(s, v4, v0);
  sprintf(&s[16], "IC:%2d", v5);
  sprintf(&s[32], "FREQ: %d", v6);
  sprintf(&s[48], "Voltage: %d", v7);
  return write(dword_F298C, s, 64u);
}
