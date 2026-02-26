int __fastcall power_send_cmd(unsigned __int8 *a1, int a2, unsigned __int8 *a3, unsigned int a4)
{
  int v6; // r6
  unsigned __int8 *v7; // r5
  unsigned __int8 *v10; // r4
  int v11; // t1
  unsigned __int8 *v12; // r4
  int v13; // r4
  FILE *v15; // r0
  FILE *v16; // r11

  v6 = 1;
  v7 = &a1[(unsigned __int8)(a2 - 1)];
  pthread_mutex_lock(&iic_mutex);
  do
  {
    if ( a2 )
    {
      v10 = a1 - 1;
      do
      {
        v11 = *++v10;
        set_iic(v11 | 0x5201100);
      }
      while ( v10 != v7 );
    }

    v12 = a3 - 1;
    usleep(500000u);
    if ( a4 )
    {
      do
      {
        *++v12 = set_iic(102760448);
      }
      while ( v12 != &a3[(unsigned __int8)(a4 - 1)] );
    }

    v13 = power_check_reply(a1, a3, a4);
    if ( v13 )
    {
      break;
    }

    if ( (unsigned int)log_level > 3 )
    {
      v15 = fopen(log_file, "a+");
      v16 = v15;
      if ( v15 )
      {
        fprintf(
          v15,
          "%s:%d:%s: power send cmd 0x%02x failed, retry for %d times\n",
          "power.c",
          928,
          "power_send_cmd",
          a1[2],
          v6);
      }

      fclose(v16);
    }

    ++v6;
  }
  while ( v6 != 4 );

  pthread_mutex_unlock(&iic_mutex);
  return v13;
}
