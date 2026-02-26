unsigned __int8 __fastcall read_pic1704(unsigned __int8 which_i2c, unsigned __int8 which_chain)
{
  return i2c_read((which_chain << 16) | 0xA00000 | (which_i2c << 26));
}
