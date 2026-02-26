int power_check_protocal_type()
{
  FILE *v1; // [sp+8h] [bp+0h]
  FILE *stream; // [sp+Ch] [bp+4h]
  unsigned __int8 v3; // [sp+13h] [bp+Bh]
  int i; // [sp+14h] [bp+Ch]

  pthread_mutex_lock(&iic_mutex);
  for ( i = 0; i <= 9; ++i )
  {
    v3 = znyq_set_iic(power_iic_addr, power_iic_no, 1, 1, 0, 0);
    usleep(200000u);
    if ( v3 == 245 )
    {
      break;
    }
  }

  if ( v3 == 245 )
  {
    if ( (unsigned int)log_level > 3 )
    {
      stream = fopen(log_file, "a+");
      if ( stream )
      {
        fprintf(stream, "%s:%d: power protocal %02x, using package cmd\n", "power.c", 149, v3);
      }

      fclose(stream);
    }

    power_protocal_type = 2;
  }
  else
  {
    if ( (unsigned int)log_level > 3 )
    {
      v1 = fopen(log_file, "a+");
      if ( v1 )
      {
        fprintf(v1, "%s:%d: power protocal %02x, using simple cmd\n", "power.c", 154, v3);
      }

      fclose(v1);
    }

    power_protocal_type = 1;
  }

  return pthread_mutex_unlock(&iic_mutex);
}
