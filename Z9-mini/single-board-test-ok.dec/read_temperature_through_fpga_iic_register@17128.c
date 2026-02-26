int __fastcall read_temperature_through_fpga_iic_register(unsigned __int8 a1, int a2)
{
  unsigned __int8 v5; // [sp+Fh] [bp+Fh]
  unsigned __int8 v6; // [sp+17h] [bp+17h]

  v6 = 0;
  if ( gHashBoard_V9 )
  {
    if ( byte_1456B0 == 1 )
    {
      v6 = 9;
    }
  }

  pthread_mutex_lock(&i2c_mutex);
  v5 = i2c_read((a2 << 26) | (v6 << 20) | (a1 << 16) | 0x1000000);
  pthread_mutex_unlock(&i2c_mutex);
  if ( v5 )
  {
    gSensor_OK[4 * a1] = 1;
  }

  if ( v5 >= byte_145698 )
  {
    gStartTest = 1;
  }

  if ( v5 > byte_14569A )
  {
    gHigherThanAlarmTemp = 1;
  }

  return v5;
}
