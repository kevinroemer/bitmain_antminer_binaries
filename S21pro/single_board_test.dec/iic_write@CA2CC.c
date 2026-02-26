int32_t __fastcall iic_write(int32_t ctx, void *data, uint32_t size)
{
  int32_t v6; // r4
  char tmp42[2048]; // [sp+0h] [bp-800h] BYREF

  if ( pthread_mutex_lock(&iic_mutex) )
  {
    v6 = -4;
    strcpy(tmp42, "failed to i2c lock\n");
    applog(0, tmp42, 0);
  }
  else
  {
    v6 = i2c_write(ctx, data, size);
    pthread_mutex_unlock(&iic_mutex);
  }

  return v6;
}
