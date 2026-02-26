int32_t __fastcall iic_write_reg(
        int32_t ctx,
        uint8_t *reg,
        uint32_t bytes,
        void *data,
        uint32_t size,
        bool reg_addr_valid)
{
  int32_t v10; // r4
  char tmp42[2048]; // [sp+8h] [bp-800h] BYREF

  if ( pthread_mutex_lock(&iic_mutex) )
  {
    v10 = -4;
    strcpy(tmp42, "failed to i2c lock\n");
    applog(0, tmp42, 0);
  }
  else
  {
    v10 = i2c_write_reg(ctx, reg, bytes, data, size, reg_addr_valid);
    pthread_mutex_unlock(&iic_mutex);
  }

  return v10;
}
