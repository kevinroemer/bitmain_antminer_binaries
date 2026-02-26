int32_t __fastcall iic_init(const iic_init_param_t *param)
{
  int v2; // r0
  int32_t v3; // r4
  int32_t v4; // r0
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( pthread_mutex_lock(&iic_mutex) )
  {
    strcpy(tmp42, "failed to iic lock\n");
    applog(0, tmp42, 0);
    return -4;
  }

  if ( param )
  {
    v2 = i2c_init(nullptr);
    v3 = v2;
    if ( v2 < 0 )
    {
      v3 = -1;
      strcpy(tmp42, "failed to i2c_init\n");
      applog(0, tmp42, 0);
    }
    else
    {
      if ( i2c_select(v2, param->master_addr) )
      {
        strcpy(tmp42, "failed to i2c_select\n");
        applog(0, tmp42, 0);
        goto LABEL_x6B8;
      }

      if ( i2c_ioctl(v3, 1795u, (2 * param->slave_low) | (16 * param->slave_high)) )
      {
        strcpy(tmp42, "failed to i2c_ioctl\n");
        applog(0, tmp42, 0);

LABEL_x6B8:
        if ( v3 )
        {
          v4 = v3;
          v3 = -1;
          i2c_uninit(v4);
        }
        else
        {
          v3 = -1;
        }
      }
    }
  }
  else
  {
    v3 = -3;
    strcpy(tmp42, "bad param\n");
    applog(0, tmp42, 0);
  }

  pthread_mutex_unlock(&iic_mutex);
  return v3;
}
