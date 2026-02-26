int __fastcall write_pic(unsigned __int8 a1, unsigned __int8 a2, unsigned __int8 a3)
{
  return i2c_write(a3 | (a1 << 26) | 0xA00000 | (a2 << 16));
}
