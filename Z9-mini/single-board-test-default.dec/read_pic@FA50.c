int __fastcall read_pic(unsigned __int8 a1, unsigned __int8 a2)
{
  return (unsigned __int8)i2c_read((a2 << 16) | (a1 << 26) | 0xA00000);
}
