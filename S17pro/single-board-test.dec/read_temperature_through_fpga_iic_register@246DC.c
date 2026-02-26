unsigned __int8 __fastcall read_temperature_through_fpga_iic_register(
        unsigned __int8 which_chain,
        unsigned int which_i2c)
{
  int v2; // r7
  int v3; // r4
  unsigned int v4; // r4
  int v5; // r6
  unsigned __int8 result; // r0

  v2 = which_chain;
  v3 = gHashBoard_V9;
  if ( gHashBoard_V9 )
  {
    if ( Conf.sensor_model == 1 )
    {
      v3 = 9437184;
    }
    else
    {
      v3 = 0;
    }
  }

  v4 = v3 | (which_i2c << 26) | 0x1000000 | (which_chain << 16);
  pthread_mutex_lock(&i2c_mutex);
  v5 = i2c_read(v4);
  i2c_read(v4);
  pthread_mutex_unlock(&i2c_mutex);
  result = v5;
  if ( v5 == 255 )
  {
    gSensor_OK[v2][0] = 0;
  }

  if ( v5 >= Conf.StartTemp )
  {
    gStartTest = 1;
  }

  if ( v5 > Conf.AlarmTemp )
  {
    gHigherThanAlarmTemp = 1;
  }

  return result;
}
