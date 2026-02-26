int __fastcall power_set_da_value_simple(unsigned __int8 a1)
{
  unsigned __int8 v3; // [sp+15h] [bp+Dh]

  pthread_mutex_lock(&iic_mutex);
  usleep(100000u);
  v3 = znyq_set_iic(power_iic_addr, power_iic_no, 0, 1, 2u, a1);
  pthread_mutex_unlock(&iic_mutex);
  return v3;
}
