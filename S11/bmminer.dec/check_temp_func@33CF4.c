void __noreturn check_temp_func()
{
  int v0; // r9
  int i; // r4
  int v2; // r3
  int v3; // r5
  unsigned __int8 v4; // r1
  int v5; // r0
  int v6; // r0
  void *v7; // r0
  int j; // r4
  int v9; // r0
  int dhash_acc_control; // r0
  bool v11; // zf
  FILE *v12; // r0
  FILE *v13; // r4

  v0 = -100;
  while ( 1 )
  {
    for ( i = 0; i != 16; ++i )
    {
      while ( 1 )
      {
        v2 = dev;
        if ( *(_DWORD *)(dev + 4 * (i + 2)) != 1 )
        {
          goto LABEL_xD56;
        }

        if ( fpga_version > 13 || fpga_major_version > 197 )
        {
          break;
        }

        if ( i % 3 == 1 )
        {
          goto LABEL_xD8C;
        }

LABEL_xD56:
        if ( ++i == 16 )
        {
          goto LABEL_xDD8;
        }
      }

      if ( (i & 0xFFFFFFFD) != 8 )
      {
        v11 = i == 12;
        if ( i != 12 )
        {
          v11 = i == 6;
        }

        if ( !v11 )
        {
          goto LABEL_xD56;
        }
      }

LABEL_xD8C:
      if ( *(char *)(dev + i + 1112) <= 0 )
      {
        goto LABEL_xD56;
      }

      v3 = 0;
      do
      {
        v4 = *(_BYTE *)(v2 + 8 * i + v3++ + 1256);
        v5 = check_reg_temp((unsigned __int8)DEVICEADDR[i], 0, 0, 0, v4, i);
        if ( v5 )
        {
          v6 = (unsigned __int8)v5 - 64;
          if ( v0 < v6 )
          {
            v0 = v6;
          }
        }

        v2 = dev;
      }
      while ( *(char *)(dev + i + 1112) > v3 );
    }

LABEL_xDD8:
    if ( v0 > 89 )
    {
      v7 = &unk_715A30;
      global_stop = 1;
      status_error = 1;
      once_error = 1;
      if ( (unsigned int)log_level > 3 )
      {
        v12 = fopen(log_file, "a+");
        v13 = v12;
        if ( v12 )
        {
          fprintf(v12, "%s:%d:%s: disable pic dac because of temp\n", "driver-btm-c5.c", 8362, "check_temp_func");
        }

        v7 = (void *)fclose(v13);
      }

      for ( j = 0; j != 16; ++j )
      {
        while ( *(_DWORD *)(dev + 4 * (j + 2)) != 1 )
        {
          if ( ++j == 16 )
          {
            goto LABEL_xE24;
          }
        }

        pthread_mutex_lock(&iic_mutex);
        v9 = (unsigned __int8)j;
        disable_pic_dac(v9);
        v7 = (void *)pthread_mutex_unlock(&iic_mutex);
      }

LABEL_xE24:
      dhash_acc_control = get_dhash_acc_control(v7);
      set_dhash_acc_control(dhash_acc_control & 0xFFFFFFBF);
    }

    sleep(3u);
  }
}
