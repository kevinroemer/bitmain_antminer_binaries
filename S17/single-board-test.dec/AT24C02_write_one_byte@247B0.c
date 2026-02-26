void __fastcall AT24C02_write_one_byte(
        unsigned __int8 address,
        unsigned __int8 data,
        unsigned __int8 which_iic,
        unsigned __int8 which_chain)
{
  int v4; // r4
  int v5; // r6
  int v6; // r7
  int v7; // r8

  v4 = data;
  v5 = address;
  v6 = which_iic;
  v7 = which_chain;
  pthread_mutex_lock(&i2c_mutex);
  i2c_write(v4 | 0x1A00000 | (v7 << 16) | (v6 << 26) | (v5 << 8));
  j_pthread_mutex_unlock(&i2c_mutex);
}
