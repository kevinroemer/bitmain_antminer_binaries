int __fastcall power_set_da_value_simple(unsigned __int8 a1)
{
  int v2; // r5

  pthread_mutex_lock(&iic_mutex);
  usleep((__useconds_t)&loc_1869E + 2);
  v2 = znyq_set_iic((unsigned __int8)power_iic_addr, power_iic_no, 0, 1, 2u, a1);
  pthread_mutex_unlock(&iic_mutex);
  return v2;
}
