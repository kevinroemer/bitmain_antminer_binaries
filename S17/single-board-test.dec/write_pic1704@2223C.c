void __fastcall write_pic1704(unsigned __int8 which_i2c, unsigned __int8 which_chain, unsigned __int8 data)
{
  i2c_write(data | 0xA00000 | (which_chain << 16) | (which_i2c << 26));
}
