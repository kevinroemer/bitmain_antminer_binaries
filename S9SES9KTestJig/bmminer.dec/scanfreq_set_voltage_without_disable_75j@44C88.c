void __cdecl scanfreq_set_voltage_without_disable_75j(int voltage)
{
  int i; // [sp+Ch] [bp+Ch]

  if ( voltage <= 1709 || voltage > 2009 )
  {
    printf("wrong vol setting,[%d]", voltage);
  }

  for ( i = 0; i <= 15; ++i )
  {
    if ( dev->chain_exist[i] == 1 )
    {
      pthread_mutex_lock(&iic_mutex);
      scanfreq_info.scan_pic_voltage[i] = voltage;
      pthread_mutex_unlock(&iic_mutex);
      printf("Chain[%d] read pic voltage=%d\n", i, voltage);
      pthread_mutex_lock(&iic_mutex);
      set_voltage_s11_into_PIC_without_disable(i, voltage);
      pthread_mutex_unlock(&iic_mutex);
    }
  }
}
