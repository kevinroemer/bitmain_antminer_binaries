int power_check_protocal_type()
{
  int v0; // r4
  int v1; // r7
  FILE *v3; // r0
  FILE *v4; // r4
  FILE *v5; // r0
  FILE *v6; // r4

  v0 = 10;
  pthread_mutex_lock(&iic_mutex);
  while ( 1 )
  {
    v1 = set_iic(
           ((power_iic_addr & 7) << 16)
         | ((power_iic_no & 3) << 26)
         | 0x3000000
         | ((((unsigned __int8)power_iic_addr >> 3) & 0xF) << 20));
    usleep((__useconds_t)&loc_30D40);
    if ( v1 == 245 )
    {
      break;
    }

    if ( !--v0 )
    {
      if ( (unsigned int)log_level > 3 )
      {
        v3 = fopen(log_file, "a+");
        v4 = v3;
        if ( v3 )
        {
          fprintf(
            v3,
            "%s:%d:%s: power protocal %02x, using simple cmd\n",
            "power.c",
            153,
            "power_check_protocal_type",
            v1);
        }

        fclose(v4);
      }

      power_protocal_type = 1;
      return j_pthread_mutex_unlock(&iic_mutex);
    }
  }

  if ( (unsigned int)log_level > 3 )
  {
    v5 = fopen(log_file, "a+");
    v6 = v5;
    if ( v5 )
    {
      fprintf(
        v5,
        "%s:%d:%s: power protocal %02x, using package cmd\n",
        "power.c",
        148,
        "power_check_protocal_type",
        245);
    }

    fclose(v6);
    power_protocal_type = 2;
  }
  else
  {
    power_protocal_type = 2;
  }

  return j_pthread_mutex_unlock(&iic_mutex);
}
