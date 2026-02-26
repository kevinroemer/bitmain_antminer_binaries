int __fastcall iic_i2c_write_reg(char a1, int a2, int a3)
{
  char v4; // [sp+17h] [bp+Fh] BYREF

  v4 = a1;
  return iic_write_reg(power_fd, &v4, 1, a2, a3);
}
