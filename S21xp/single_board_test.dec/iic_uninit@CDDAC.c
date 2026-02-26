void __fastcall iic_uninit(int32_t ctx)
{
  char tmp42[2052]; // [sp+0h] [bp-804h] BYREF

  if ( pthread_mutex_lock(&iic_mutex) )
  {
    strcpy(tmp42, "failed to i2c lock\n");
    applog(0, tmp42, 0);
  }
  else
  {
    i2c_uninit(ctx);
    pthread_mutex_unlock(&iic_mutex);
  }
}
