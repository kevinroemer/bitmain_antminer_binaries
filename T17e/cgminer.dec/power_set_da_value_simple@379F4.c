uint8_t __cdecl power_set_da_value_simple(uint8_t data)
{
  uint8_t ret; // [sp+15h] [bp-7h]

  pthread_mutex_lock(&iic_mutex);
  usleep(100000u);
  ret = znyq_set_iic(power_iic_addr, power_iic_no, 0, 1, 2u, data);
  pthread_mutex_unlock(&iic_mutex);
  return ret;
}
