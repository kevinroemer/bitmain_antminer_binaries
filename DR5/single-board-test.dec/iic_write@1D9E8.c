int __fastcall iic_write(int a1, int a2, int a3)
{
  int v6; // [sp+4h] [bp+4h]

  if ( pthread_mutex_lock(&iic_mutex) )
  {
    printf("%s:%d", "iic_write", 102);
    puts("failed to i2c lock");
    return -4;
  }
  else
  {
    v6 = i2c_write(a1, a2, a3);
    pthread_mutex_unlock(&iic_mutex);
    return v6;
  }
}
