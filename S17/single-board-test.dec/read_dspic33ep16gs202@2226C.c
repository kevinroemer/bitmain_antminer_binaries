unsigned __int8 __fastcall read_dspic33ep16gs202(unsigned __int8 which_i2c, unsigned __int8 which_chain)
{
  return i2c_read((which_chain << 16) | 0x400000 | (which_i2c << 26));
}
