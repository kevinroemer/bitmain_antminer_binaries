unsigned __int8 __fastcall AT24C02_read_one_byte(
        unsigned __int8 address,
        unsigned __int8 which_iic,
        unsigned __int8 which_chain)
{
  int v3; // r4
  int v4; // r6
  int v5; // r7

  v3 = which_chain;
  v4 = address;
  v5 = which_iic;
  pthread_mutex_lock(&i2c_mutex);
  LOBYTE(v3) = i2c_read((v3 << 16) | 0x1A00000 | (v5 << 26) | (v4 << 8));
  pthread_mutex_unlock(&i2c_mutex);
  return v3;
}
